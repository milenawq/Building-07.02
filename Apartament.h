//
// Created by Milena on 17.02.2026.
//

#ifndef HOME_07_02_APARTAMENT_H
#define HOME_07_02_APARTAMENT_H

#include "Person.h"

class Apartament {
    int numApartaments;
    Person* ArrPerson;
    int countInOneApartament; //
public:
    Apartament();
    Apartament(int num);
    Apartament(const Apartament& ap);
    ~Apartament();

    Apartament& operator=(const Apartament& ap);

    void Output() const;
    void AddPerson(const Person& ap);
    int GetNumApartaments() const;
    int GetCount() const;

};




#endif //HOME_07_02_APARTAMENT_H