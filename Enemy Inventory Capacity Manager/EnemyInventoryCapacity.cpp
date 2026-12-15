#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> enemyInventory = {10, 20, 30, 40, 50};
    cout << enemyInventory.size() << endl;
    cout << enemyInventory.capacity() << endl;
    enemyInventory.reserve(15);
    cout << enemyInventory.size() << endl;
    cout << enemyInventory.capacity() << endl;
    enemyInventory.push_back(60);
    cout << enemyInventory.size() << endl;
    cout << enemyInventory.capacity() << endl;
    enemyInventory.clear();
    cout << enemyInventory.size() << endl;
    cout << enemyInventory.capacity() << endl;
    enemyInventory.shrink_to_fit();
    cout << enemyInventory.size() << endl;
    cout << enemyInventory.capacity() << endl;

    return 0;
}
