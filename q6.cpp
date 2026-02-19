#include <iostream>
#include <string>
using namespace std;

class Player {
    string name;

public:
    static int totalPlayers;

    Player(string n) {
        name = n;
        totalPlayers++;
    }

    ~Player() {
        totalPlayers--;
    }

    static void showPlayers() {
        cout << "Total Players Online: " << totalPlayers << endl;
    }
};


int Player::totalPlayers = 0;

int main() {
    cout << " Game Server Starting" << endl;
    
    Player p1("Ghost");
    Player::showPlayers();

    {
        cout << "\nCreating temporary player inside a block..." << endl;
        Player p2("Shadow");
        Player::showPlayers();
        cout << "Exiting block" << endl;
    } 
    cout << "\nBack in main scope:" << endl;
    Player::showPlayers();

    return 0;
}
