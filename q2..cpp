#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    string title;
    float price;

    void display() {
        cout << "Title: " << title << " | Price: $" << price << endl;
    }
};

int main() {
    Book library[5];

    for(int i = 0; i < 5; i++) {
        cout << "Enter title and price for book " << i + 1 << ": ";
        cin >> library[i].title >> library[i].price;
    }

    cout << "\n--- Book List ---\n";
    for(int i = 0; i < 5; i++) {
        library[i].display();
    }
    return 0;
}
