//Задание 1 
#pragma once
#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    string name;
    int age;
    double avg;

public:
    Student(string n, int a, double av)
        : name(n), age(a), avg(av) {
    }

    void Show() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
		cout << "Average Grade: " << avg << endl;
    }
};