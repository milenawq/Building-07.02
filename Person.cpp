//
// Created by Milena on 17.02.2026.
//
#include <iostream>
#include "Person.h"
using namespace std;

Person::Person() : name(nullptr), lastName(nullptr), age(0) {
}

Person::Person(int ag, const char* nm, const char* ln) {
    age = ag;

    name = new char[strlen(nm) + 1];
    strcpy(name, nm);

    lastName = new char[strlen(ln) + 1];
    strcpy(lastName, ln);
}

Person::Person(const Person &p) {
    name = nullptr;
    lastName = nullptr;

    age = p.age;

    if (p.name != nullptr) {
        name = new char[strlen(p.name) + 1];
        strcpy(name, p.name);
    }

    if (p.lastName != nullptr) {
        lastName = new char[strlen(p.lastName) + 1];
        strcpy(lastName, p.lastName);
    }

}


Person::~Person() {
    delete[] name;
    delete[] lastName;
}

Person & Person::operator=(const Person &p) {
    if (this == &p)
        return *this;

    delete[] name;
    delete[] lastName;

    age = p.age;
    if (p.name != nullptr) {
        name = new char[strlen(p.name) + 1];
        strcpy(name, p.name);
    } else
        name = nullptr;

    if (p.lastName != nullptr) {
        lastName = new char[strlen(p.lastName) + 1];
        strcpy(lastName, p.lastName);
    } else
        lastName = nullptr;

    return *this;
}

void Person::Output() const {
    if (name) {
        cout << "Ім'я: " << name << endl;
    }
    else {
        cout << "Імʼя немає" << endl;
    }

    if (lastName) {
        cout << "Прізвище: " << lastName << endl;
    }
    else {
        cout << "Прізвища немає" << endl;
    }

    cout << "Вік: " << age << endl;
}

void Person::Input() {
    char name[30];
    char lastName[30];

    cout << "Введіть імʼя: ";
    cin.getline(name, 30);
    SetName(name);

    cout << "Введіть прізвище: ";
    cin.getline(lastName, 30);
    SetLastName(lastName);

    cout << "Введіть вік: ";
    cin >> age;
    cin.ignore();
    SetAge(age);
}

int Person::GetAge() const {
    return age;
}

const char * Person::GetName() const {
    return name;
}

const char * Person::GetLastName() const {
    return lastName;
}

void Person::SetAge(int ag) {
    if (ag > 150)
        return;

    if (ag < 0)
        return;

    age = ag;
}

void Person::SetName(const char *nm) {
    if (strlen(nm) > 25)
        return;

    delete[] name;
    name = new char[strlen(nm) + 1];
    strcpy(name, nm);
}

void Person::SetLastName(const char *ln) {
    if (strlen(ln) > 30)
        return;

    delete[] lastName;
    lastName = new char[strlen(ln) + 1];
    strcpy(lastName, ln);
}



