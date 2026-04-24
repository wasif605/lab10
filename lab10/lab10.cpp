#include <iostream>
using namespace std;

// Base class
class Operation {
public:
    // Virtual function for runtime polymorphism
    virtual int calculate(int a, int b) {
        return 0.0;
    }
};

// Derived class for Addition
class Addition : public Operation {
public:
    int calculate(int a, int b) override {
        return a + b;
    }
};

// Derived class for Subtraction
class Subtraction : public Operation {
public:
    int calculate(int a, int b) override {
        return a - b;
    }
};

// Derived class for Multiplication
class Multiplication : public Operation {
public:
    int calculate(int a, int b) override {
        return a * b;
    }
};

int main() {
    // Array of base class pointers
    Operation* arr[3];

    // Initialize with different derived class objects
    arr[0] = new Addition();
    arr[1] = new Subtraction();
    arr[2] = new Multiplication();

    int x = 10.0, y = 5.0;

    // Invoke calculate() polymorphically
    cout << "Addition: " << arr[0]->calculate(x, y) << endl;
    cout << "Subtraction: " << arr[1]->calculate(x, y) << endl;
    cout << "Multiplication: " << arr[2]->calculate(x, y) << endl;

    // Cleanup
    for (int i = 0; i < 3; i++) {
        delete arr[i];
    }

    return 0;
}

#include <iostream>
#include <string>
using namespace std;

// Abstract Base Class
class Student {
protected:
    string name;
    string program;
    double baseFee;  
public:
    Student(string n, string p, double fee);

    // Setters
    void setName(string n);
    void setProgram(string p);
    void setBaseFee(double fee);

    // Getters
    string getName() const;
    string getProgram() const;
    double getBaseFee() const;

    // Pure virtual function
    virtual double calculateFee() const = 0;
};

// Constructor
Student::Student(string n, string p, double fee) : name(n), program(p), baseFee(fee) {}

// Setters
void Student::setName(string n) { name = n; }
void Student::setProgram(string p) { program = p; }
void Student::setBaseFee(double fee) { baseFee = fee; }

// Getters
string Student::getName() const { return name; }
string Student::getProgram() const { return program; }
double Student::getBaseFee() const { return baseFee; }

// Derived Class: BS Student
class BSStudent : public Student {
public:
    BSStudent(string n, string p, double fee);
    double calculateFee() const override;
};

BSStudent::BSStudent(string n, string p, double fee) : Student(n, p, fee) {}
double BSStudent::calculateFee() const {
    double labCharges = 5000;
    return baseFee + labCharges;
}

// Derived Class: MS Student
class MSStudent : public Student {
public:
    MSStudent(string n, string p, double fee);
    double calculateFee() const override;
};

MSStudent::MSStudent(string n, string p, double fee) : Student(n, p, fee) {}
double MSStudent::calculateFee() const {
    double researchFee = 10000;
    return baseFee + researchFee;
}

// Derived Class: PhD Student
class PhDStudent : public Student {
public:
    PhDStudent(string n, string p, double fee);
    double calculateFee() const override;
};

PhDStudent::PhDStudent(string n, string p, double fee) : Student(n, p, fee) {}
double PhDStudent::calculateFee() const {
    double supervisionFee = 15000;
    return baseFee + supervisionFee;
}

// Main Function
int main() {
    Student* students[3];

    // Create derived objects directly on the stack with your requested data
    BSStudent bs("Wasif", "BS Computer Science", 20000);
    MSStudent ms("Asif", "MS Data Science", 50000);
    PhDStudent phd("Ahmed", "PhD Artificial Intelligence", 100000);

    // Assign addresses to pointer array
    students[0] = &bs;
    students[1] = &ms;
    students[2] = &phd;

    // Iterate and display results
    for (int i = 0; i < 3; i++) {
        cout << "Name: " << students[i]->getName()
            << ", Program: " << students[i]->getProgram()
            << ", Fee: " << students[i]->calculateFee() << endl;
    }

    // No delete needed (stack objects auto destroyed)
    return 0;
}


#include <iostream>
#include <string>
using namespace std;

// Abstract Base Class
class Student {
protected:
    string name;
    string program;
public:
    Student(string n, string p);

    // Setters
    void setName(string n);
    void setProgram(string p);

    // Getters
    string getName() const;
    string getProgram() const;

    // Pure virtual function
    virtual double calculateFee() const = 0;
};

// Constructor
Student::Student(string n, string p) : name(n), program(p) {}

// Setters
void Student::setName(string n) { name = n; }
void Student::setProgram(string p) { program = p; }

// Getters
string Student::getName() const { return name; }
string Student::getProgram() const { return program; }

// Derived Class: BS Student
class BSStudent : public Student {
public:
    BSStudent(string n, string p);
    double calculateFee() const override;
};

BSStudent::BSStudent(string n, string p) : Student(n, p) {}
double BSStudent::calculateFee() const {
    double baseFee = 40000;
    double labCharges = 5000;
    return baseFee + labCharges;
}

// Derived Class: MS Student
class MSStudent : public Student {
public:
    MSStudent(string n, string p);
    double calculateFee() const override;
};

MSStudent::MSStudent(string n, string p) : Student(n, p) {}
double MSStudent::calculateFee() const {
    double baseFee = 60000;
    double researchFee = 10000;
    return baseFee + researchFee;
}

// Derived Class: PhD Student
class PhDStudent : public Student {
public:
    PhDStudent(string n, string p);
    double calculateFee() const override;
};

PhDStudent::PhDStudent(string n, string p) : Student(n, p) {}
double PhDStudent::calculateFee() const {
    double baseFee = 80000;
    double supervisionFee = 15000;
    return baseFee + supervisionFee;
}

// Main Function
int main() {
    Student* students[3];

    // Initialize with different derived objects
    students[0] = new BSStudent("Wasif", "BS Computer Science");
    students[1] = new MSStudent("Asif", "MS Data Science");
    students[2] = new PhDStudent("Ahmed", "PhD Artificial Intelligence");

    // Iterate and display results using getters
    for (int i = 0; i < 3; i++) {
        cout << "Name: " << students[i]->getName()
            << ", Program: " << students[i]->getProgram()
            << ", Fee: " << students[i]->calculateFee() << endl;
    }

    // Cleanup
    for (int i = 0; i < 3; i++) {
        delete students[i];
    }

    return 0;
}
