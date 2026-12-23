#include <iostream>
#include <string>
using namespace std;

int main()
{
    string playerHealth = "150";
    int health = stoi(playerHealth);
    cout << health << endl;

    string playerSpeed = "7.5";
    double speed = stod(playerSpeed);
    cout << speed << endl;

    int takedamage = 30;
    int remainingHealth = health - takedamage;
    cout << "Player Remaining Health :" << remainingHealth << endl;
    
    string balanceHealth = to_string(remainingHealth);
    cout << balanceHealth << endl;

}