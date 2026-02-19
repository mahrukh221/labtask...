#include <iostream>
#include <string>
using namespace std;

class Engine {
public:
    int horsepower;
    Engine(int hp) : horsepower(hp) {}
};

class Car {
private:
    string model;
    Engine eng; 

public:
    Car(string m, int hp) : model(m), eng(hp) {}

    void display() {
        cout << "Car Model: " << model << endl;
        cout << "Engine Power: " << eng.horsepower << " HP" << endl;
    }
};

int main() {
    Car myCar("Tesla Model S", 670);
    myCar.display();
    return 0;
}
