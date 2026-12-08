#include <iostream>
using namespace std;
class character 
{
public:
character()
{
cout << "Character is created" << endl;
}
virtual void attack()
{
cout << "Character Attacks" << endl;
}
virtual ~character()
{
cout << "Character is destroyed" << endl;
}
};
class warrior: public character
{
public:
~warrior() override
{
cout << "Warrior deleted" << endl;
}
warrior()
{
cout << "Warrior is created" << endl;
}
void attack () override
{
cout << "Warrior Attacks" << endl;
}
};
int main()
{
character* player = new warrior();
delete player;
return 0;
}