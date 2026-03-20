#pragma once
#include "Room.h"

class House {
private:
    string address;
    int floors;
    Room* rooms;
    int count;

public:
 

    House(string addr, int f) {
        address = addr;
        floors = f;
        rooms = nullptr;
        count = 0;
    }

    void AddRoom(string name, double area) {
        Room* temp = new Room[count + 1];

        for (int i = 0; i < count; i++)
            temp[i] = rooms[i];

        temp[count] = Room(name, area);

        delete[] rooms;
        rooms = temp;
        count++;
    }

    void Show() {
        cout << "House: " << address << ", Floors: " << floors << endl;

        for (int i = 0; i < count; i++) {
            rooms[i].Show();
        }
    }

    ~House() {
        delete[] rooms; 
    }
};
