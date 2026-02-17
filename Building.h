//
// Created by Milena on 17.02.2026.
//

#ifndef HOME_07_02_BUILDING_H
#define HOME_07_02_BUILDING_H

#include "Apartament.h"

class Building {
    Apartament* arrApar;
    int countApar;
    Person& manager;
public:
    Building(Person& mgr);
    Building(const Building& b);
    ~Building();

    Building& operator=(const Building& b);

    void Output() const;
    void AddApartment(const Apartament& a);

    int GetCountApartments() const;
    Person& GetManager() const;
};

#endif //HOME_07_02_BUILDING_H