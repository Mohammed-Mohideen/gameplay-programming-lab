#include <iostream>
#include <vector>
using namespace std;

vector <int> enemyHealth = {120, 90,75, 60, 45, 30};

int main()
{
int totalHealth = 0;
int enemyCount = 0;
int highestHealth = 0;

for( auto it = enemyHealth.cbegin();
it != enemyHealth.cend();
++it)
{
cout << *it << endl;
totalHealth += *it;

if(*it <70)
{
enemyCount += 1;
}

if (*it > highestHealth)
{
highestHealth = *it;
}
}
cout << "Combined Health:" << totalHealth << endl;
cout << "No of Enemies below 70:" << enemyCount << endl;
cout << "Highest Health:" << highestHealth << endl;
return 0;
}