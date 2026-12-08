#include <iostream>
#include <vector>
using namespace std;

vector<int> enemyHealth = {100, 80, 60};

int main() {
	enemyHealth.push_back(40); // Adding a new enemy with 40 health
    enemyHealth.erase(enemyHealth.begin() + 1); // Removing the second enemy (80 health)
    enemyHealth[0] = 90; // Updating the first enemy's health to 90
    
    cout << "Current enemy health values: \n";
    for (int health : enemyHealth) {
        cout << health << "\n";
    }
    cout << enemyHealth.size() << endl; // Outputs the number of enemies currently in the vector
    return 0;
}
