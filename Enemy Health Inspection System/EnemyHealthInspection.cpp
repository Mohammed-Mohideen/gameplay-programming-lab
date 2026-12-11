#include <iostream>
#include <vector>
using namespace std;

vector <int> enemyHealth = {100, 75, 50, 25};

int main()
{

int totalHealth = 0;

for(auto it = enemyHealth.cbegin();
it != enemyHealth.cend();
++it )
{
cout << *it << endl;
totalHealth += *it;
}
cout << "Total Health: " << totalHealth << endl;

return 0;
}