#include <iostream>
#include <string>
using namespace std;

class Project {
public:
    string projectTitle;
    int duration;
    Project(string t, int d) : projectTitle(t), duration(d) {}
};

class Employee {
    string empName;
    float salary;
    Project* proj; 
public:
    static float taxRate;

    Employee(string n, float s, Project* p) : empName(n), salary(s), proj(p) {}

    static void setTax(float t) { taxRate = t; }

    void calculateNetSalary() const {
        float net = salary - (salary * taxRate / 100);
        cout << empName << " Net Salary: " << net << " (Project: " << proj->projectTitle << ")" << endl;
    }
};

float Employee::taxRate = 10.0;

int main() {
    Project p1("AI System", 12);
    Employee staff[2] = { Employee("John", 5000, &p1), Employee("Sara", 6000, &p1) };

    Employee::setTax(12.5);
    for(int i = 0; i < 2; i++) staff[i].calculateNetSalary();
    
    return 0;
}
