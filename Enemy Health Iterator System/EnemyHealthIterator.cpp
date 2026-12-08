#include <iostream>
 #include <vector>
using namespace std;

vector<int> enemyHealth = {100, 80, 60, 40};

int main() {
for(auto it = enemyHealth.begin();
it != enemyHealth.end();
++it
)
{
    cout << *it << endl;
}
auto it = enemyHealth.begin();
++it;
*it = 50;
cout << *it << endl;	
for(auto it = enemyHealth.begin();
it != enemyHealth.end();
++it)
{
    cout << *it << endl;
}
	return 0;
}

