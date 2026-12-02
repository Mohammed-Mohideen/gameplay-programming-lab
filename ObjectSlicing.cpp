#include <iostream>
using namespace std;
class character
{
    public:
    int health = 100;

    virtual void attack()
    {
        cout << "Character attacks!" << endl;
    }
};
class warrior : public character
{
    public:
    int damage = 50;

    void attack() override
    {
        cout << "Warrior attacks with a sword!" << endl;
    }
};
void attackByValue(character characterObject)
{
    characterObject.attack();
}
void attackByReference(character& characterObject)
{
    characterObject.attack();
}
int main()
{
warrior warrior1;
character slicedCharacter = warrior1; // Object slicing occurs here
cout << "Sliced Character Health: " << slicedCharacter.health << endl; // Outputs 100}
slicedCharacter.health = 50;
cout << "Sliced Character Health after modification: " << slicedCharacter.health << endl; // Outputs 50
cout << "Warrior Health: " << warrior1.health << endl; // Outputs 100
slicedCharacter.attack();
    character& characterReference = warrior1; // No slicing occurs here
characterReference.health = 60;
cout << "Original warrior health: " << warrior1.health << "\n";
character* characterPointer = &warrior1;    
characterPointer->health = 70;
cout << "Original warrior health: " << warrior1.health << "\n";
characterPointer->attack();
attackByValue(warrior1);
attackByReference(warrior1);
return 0;
}