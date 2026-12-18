#include <iostream>
#include <string>
using namespace std;

int main()
{
    string playerName = "warrior";
    cout << playerName << endl;
    cout << playerName.length() << endl;
    playerName[0] = 'g';
    playerName += " knight";
    cout << playerName << endl;
    cout << playerName.find("knight") << endl;
    playerName.insert(0, "Dark ");
    auto position = playerName.find("knight");
    if(position != string::npos)
    {
    playerName.erase(position,6);
    }
    else
    {
        cout<<"knight is not available"<<endl;
    }
    cout << playerName << endl;

    string enemyName = "Dragon";
    enemyName.pop_back();
    enemyName.pop_back();
    cout<<enemyName<<endl;
    cout<<enemyName.length()<<endl;


}

