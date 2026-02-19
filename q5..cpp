#include <iostream>
#include <string>
using namespace std;

class Department {
public:
    string name;
    string code;
    Department() {}
    Department(string n, string c) : name(n), code(c) {}
};

class Student {
private:
    string name;
    int age;
    Department dept;

public:
    Student() {}
    Student(string n, int a, Department d) : name(n), age(a), dept(d) {}

    void showDetails() {
        cout << "Student: " << name << " | Age: " << age 
             << " | Dept: " << dept.name << " (" << dept.code << ")" << endl;
    }
};

int main() {
    Department cs("Computer Science", "CS101");
    Student students[3] = {
        Student("Alice", 20, cs),
        Student("Bob", 21, cs),
        Student("Charlie", 22, cs)
    };

    for(int i = 0; i < 3; i++) {
        students[i].showDetails();
    }
    return 0;
}
