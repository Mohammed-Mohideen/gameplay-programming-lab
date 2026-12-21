#include <iostream>
#include <string>
using namespace std;

int main ()
{
    string playerClass = "Warrior";
    string enemyClass = "Mage";

    if(playerClass == enemyClass)
    { cout << "equal"<<endl;}
    else
    {cout << "Not equal"<<endl;}

    if(playerClass != enemyClass)
    { cout << "Not same"<<endl;}
    else
    { cout << "same"<<endl;}

    if(playerClass<enemyClass)
    {cout << "Warrior come before Mage"<<endl;}
    else
    {cout<<"Mage comes alphabetically before Warrior"<<endl;}

    return 0;

}