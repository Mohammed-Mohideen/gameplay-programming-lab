#include <iostream>
#include <vector>
using namespace std;

int main()
{
vector<int> enemyHealth = {100,80,60,40,20};
auto it = enemyHealth.begin() + 1;
enemyHealth.insert(enemyHealth.begin() + 3, 90); //auto it is valid because value is added after it

cout << "Before Erase" << endl;
for(it = enemyHealth.begin();
it != enemyHealth.end();
++it)
cout << *it << endl; 

enemyHealth.erase(enemyHealth.begin()+1); //it become invalid since erase happen befor it
auto newIt = enemyHealth.begin() + 3;
cout << "After Erase : " << *newIt << endl; 
}

