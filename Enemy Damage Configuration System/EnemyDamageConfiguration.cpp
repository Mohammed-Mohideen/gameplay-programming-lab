#include <iostream>
#include <string>
using namespace std;

int main()
{
    string enemyDamage = "45.5";

    try
    {
        double damage = stod(enemyDamage);
        cout << damage << endl;
        cout << damage*2 << endl;
    }
    catch(const std::exception& e)
    {
        cout << "Invalid Damage Value" << endl;
    }

    cout << "Game Continues..." << endl;

}