#include <iostream>
#include <string>
using namespace std;

class employee {
private:
    string name;   // Use string instead of char
    int id;
    double salary;

    static int employeeCount;
    static const string companyName;

public:
    // Using Constructor initializer list
    employee(const string & n, int i, double s) : name(n), id(i), salary(s) {
        employeeCount++;
    }

    // Creating Copy Constructor
    employee(const employee & other) : name(other.name), id(other.id), salary(other.salary) {
        employeeCount++;
    }

    ~employee() {
        employeeCount--;
    }

    // Using Const function to display data
    void display() 
        const {
        cout << "Company: " << companyName << endl;
        cout << endl;
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Salary: " << salary <<" Pkr" << endl;
        cout << "--------------------------------" << endl;
    }

    // Using Static function to display total number of employees
    static void showTotalemployees() {
        cout << "Total employees: " << employeeCount << endl;
    }

    // Updating details using 'this' pointer
    void update(const string& newName, double newSalary) {
        this->name = newName;
        this->salary = newSalary;
    }

    // Returning a new employee object (for promotion)
    employee promote(double increment) {
        employee temp(*this);
        temp.salary += increment;
        return temp;
    }

    // Creating Shallow copy demo
    employee shallowCopy() {
        employee temp(*this);
        temp.name = this->name; // For string, still using deep copy (safe)
        return temp;
    }
};

// Static members initialization
int employee::employeeCount = 0;
const string employee::companyName = "TechSolutions";

void showemployee(employee e) {
    cout << "\nDisplaying employee Passed to Function\n";
    e.display();
}

int main() {
    employee* e1 = new employee("Muhammad Abubakar", 47, 37500);

    e1->display();
    employee::showTotalemployees();

    showemployee(*e1);

    employee promoted = e1->promote(5000);
    cout << "\n[After Promotion]\n";
    promoted.display();

    cout << "\nCopy Behavior";
    employee copy = *e1;  // Deep copy handled by string
    e1->update("Abdullah", 47500);

    cout << "\nAfter modifying original:\n";
    e1->display();
    copy.display();

    delete e1;

    cout << "\nAfter deleting dynamic objects:\n";
    employee::showTotalemployees();

    return 0;
}