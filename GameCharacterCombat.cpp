#include <iostream>
using namespace std;

class character
{
    public:
    virtual void attack() = 0;
    
    virtual void defend() = 0;
    
};
class warrior : public character
{
    public:
    void attack() override
    {
        cout << "Warrior attacks with a sword!" << endl;
    }
    void defend() override
    {
        cout << "Warrior defends with a shield!" << endl;
    }
};
class mage : public character
{
    public:
    void attack() override
    {
        cout << "Mage attacks with a spell!" << endl;
    }
    void defend() override
    {
        cout << "Mage defends with a magic barrier!" << endl;
    }
};
void performCombat(character *characterObject)
{
    characterObject->attack();
    characterObject->defend();
}

int main()
{
    warrior warrior1;
    mage mage1;

    character* characterPointer = &warrior1;
    performCombat(characterPointer); // Outputs: Warrior attacks with a sword!

    characterPointer = &mage1;
    performCombat(characterPointer); // Outputs: Mage attacks with a spell!

    return 0;
}
