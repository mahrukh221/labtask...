#include <iostream>
#include <string>
using namespace std;

class Weapon {
public:
    string weaponName;
    int damage;
    Weapon(string n, int d) : weaponName(n), damage(d) {}
};

class Player {
    string playerName;
    int health;
    Weapon wp; // Composition: Weapon exists only with Player
public:
    static int activePlayers;

    Player(string name, int hp, string wName, int wDmg) 
        : playerName(name), health(hp), wp(wName, wDmg) {
        activePlayers++;
    }

    ~Player() {
        activePlayers--;
    }

    void showStatus() const {
        cout << "Player: " << playerName << " | Weapon: " << wp.weaponName << endl;
    }
};

int Player::activePlayers = 0;

int main() {
    Player* p1 = new Player("Aragon", 100, "Sword", 50);
    p1->showStatus();
    cout << "Active: " << Player::activePlayers << endl;
    
    delete p1;
    cout << "Active after deletion: " << Player::activePlayers << endl;
    return 0;
}
