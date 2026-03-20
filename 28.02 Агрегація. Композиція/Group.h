//Задание 1
#pragma once
#include "Student.h"

class Group {
private:
    string groupName;
    Student** students; 
    int count;

public:
    Group(string name) {
        groupName = name;
        students = nullptr;
        count = 0;
    }

    void Add(Student* s) {
        Student** temp = new Student * [count + 1];

        for (int i = 0; i < count; i++)
            temp[i] = students[i];

        temp[count] = s;

        delete[] students;
        students = temp;
        count++;
    }

    void Show() {
        cout << "Group: " << groupName << endl;
        for (int i = 0; i < count; i++) {
            students[i]->Show();
        }
    }

    ~Group() {
        delete[] students; 
    }
};
