//
// Created by Milena on 17.02.2026.
//
#include "Building.h"
#include <iostream>
using namespace std;

Building::Building(Person &mgr) : manager(mgr), arrApar(nullptr), countApar(0) {}

Building::Building(const Building& b) : manager(b.manager) {
    countApar = b.countApar;

    if (countApar > 0) {
        arrApar = new Apartament[countApar];
        for (int i = 0; i < countApar; i++)
            arrApar[i] = b.arrApar[i];
    } else {
        arrApar = nullptr;
    }
}

Building::~Building() {
    delete[] arrApar;
}

Building & Building::operator=(const Building &b) {
    if (this == &b)
        return *this;

    delete[] arrApar;

    countApar = b.countApar;

    if (countApar > 0) {
        arrApar = new Apartament[countApar];
        for (int i = 0; i < countApar; i++)
            arrApar[i] = b.arrApar[i];
    } else {
        arrApar = nullptr;
    }
}

void Building::Output() const {
    cout << "Управляючий будинку: " << manager.GetName() << " " << manager.GetLastName() << endl;
    cout << "Будинок має " << countApar << " квартир:" << endl;
    for (int i = 0; i < countApar; i++)
        arrApar[i].Output();
}

void Building::AddApartment(const Apartament &a) {
    Apartament* temp = new Apartament[countApar + 1];
    for (int i = 0; i < countApar; i++)
        temp[i] = arrApar[i];
    temp[countApar] = a;
    delete[] arrApar;
    arrApar = temp;
    countApar++;
}

int Building::GetCountApartments() const {
    return countApar;
}

Person& Building::GetManager() const {
    return manager;
}





