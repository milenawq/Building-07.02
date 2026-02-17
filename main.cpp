#include <iostream>
#include "Person.h"
#include "Apartament.h"
#include "Building.h"
using namespace std;

// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    auto lang = "C++";

    Person manager;
    manager.SetName("Ольга");
    manager.SetLastName("Кучер");
    manager.SetAge(30);

    cout << "Управляючий будинком: " << endl;
    manager.Output();
    cout << endl;

    Building house(manager);

    Apartament apartament1(120);
    Apartament apartament2(205);

    Person p1, p2, p3;

    p1.SetName("Катерина");
    p1.SetLastName("Журавель");
    p1.SetAge(25);

    p2.SetName("Максим");
    p2.SetLastName("Бабенко");
    p2.SetAge(30);

    p3 = p2;

    apartament1.AddPerson(p1);
    apartament1.AddPerson(p2);
    apartament1.AddPerson(p3);

    apartament2 = apartament1;

    apartament1.Output();
    apartament2.Output();

    house.AddApartment(apartament1);
    house.AddApartment(apartament2);

    house.Output();


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}