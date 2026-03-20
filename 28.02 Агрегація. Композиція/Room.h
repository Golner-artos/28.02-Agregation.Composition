#pragma once
#include <iostream>
using namespace std;

class Room {
private:
    string name;
    double area;

public:
    Room() {}
    Room(string n, double a) : name(n), area(a) {}

    void Show() const {
        cout << name << " (" << area << " m^2)" << endl;
    }
};