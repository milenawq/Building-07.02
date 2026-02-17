//
// Created by Milena on 17.02.2026.
//

#ifndef HOME_07_02_PERSON_H
#define HOME_07_02_PERSON_H

class Person {
    int age;
    char* name;
    char* lastName;
public:
    Person();
    Person(int ag, const char* nm, const char* ln);
    Person(const Person& p);
    ~Person();

    Person& operator=(const Person& p);

    void Output() const;
    void Input();

    int GetAge() const;
    void SetAge(int ag);
    void SetName(const char* nm);
    const char* GetName() const;
    void SetLastName(const char* ln);
    const char* GetLastName() const;
};


#endif //HOME_07_02_PERSON_H