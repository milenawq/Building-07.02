//
// Created by Milena on 17.02.2026.
//

#include "Apartament.h"
#include <iostream>
using namespace std;


Apartament::Apartament() {
    ArrPerson = nullptr;
    countInOneApartament = 0;
    numApartaments = 0;
}

Apartament::Apartament(int num) {
    numApartaments = num;
    countInOneApartament = 0;
    ArrPerson = nullptr;
}

Apartament::Apartament(const Apartament &ap) {
    numApartaments = ap.numApartaments;
    countInOneApartament = ap.countInOneApartament;

    if (countInOneApartament > 0) {
        ArrPerson = new Person[countInOneApartament];
        for (int i = 0; i < countInOneApartament; i++)
            ArrPerson[i] = ap.ArrPerson[i];
    } else {
        ArrPerson = nullptr;
    }

}

Apartament::~Apartament() {
    delete[] ArrPerson;
}

Apartament & Apartament::operator=(const Apartament &ap) {
    if (this == &ap)
        return *this;

    delete[] ArrPerson;

    numApartaments = ap.numApartaments;
    countInOneApartament = ap.countInOneApartament;

    if (countInOneApartament > 0) {
        ArrPerson = new Person[countInOneApartament];
        for (int i = 0; i < countInOneApartament; i++)
            ArrPerson[i] = ap.ArrPerson[i];
    } else {
        ArrPerson = nullptr;
    }

    return *this;
}

void Apartament::Output() const {
    cout << "Квартира № " << numApartaments << ", мешканців: " << countInOneApartament << endl;
    for (int i = 0; i < countInOneApartament; i++)
        ArrPerson[i].Output();
}

void Apartament::AddPerson(const Person &ap) {
    Person* temp = new Person[countInOneApartament + 1];

    for (int i = 0; i < countInOneApartament; i++)
        temp[i] = ArrPerson[i];

    temp[countInOneApartament] = ap;
    delete[] ArrPerson;
    ArrPerson = temp;
    countInOneApartament++;
}

int Apartament::GetNumApartaments() const {
    return numApartaments;
}

int Apartament::GetCount() const {
    return countInOneApartament;
}







