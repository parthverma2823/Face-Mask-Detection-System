#include <iostream>
#include <string>
using namespace std;

static int rollCounter = 1;  // Static roll number generator

class Marks {
protected:
    int rollNo;
    string name;
    float total;
public:
    Marks() {
        rollNo = rollCounter++;
        total = 0;
    }

    void getName() {
        cout << "Enter name: ";
        cin >> name;
    }

    void displayInfo() {
        cout << "Roll No: " << rollNo << ", Name: " << name;
    }

    float getTotal() {
        return total;
    }
};

class Physics : virtual public Marks {
protected:
    float phyMarks;
public:
    void getPhysicsMarks() {
        cout << "Enter Physics marks: ";
        cin >> phyMarks;
        total += phyMarks;
    }
};

class Chemistry : virtual public Marks {
protected:
    float chemMarks;
public:
    void getChemistryMarks() {
        cout << "Enter Chemistry marks: ";
        cin >> chemMarks;
        total += chemMarks;
    }
};

class Mathematics : virtual public Marks {
protected:
    float mathMarks;
public:
    void getMathMarks() {
        cout << "Enter Mathematics marks: ";
        cin >> mathMarks;
        total += mathMarks;
    }
};

class Student : public Physics, public Chemistry, public Mathematics {
public:
    void getDetails() {
        getName();
        getPhysicsMarks();
        getChemistryMarks();
        getMathMarks();
    }

    void showDetails() {
        displayInfo();
        cout << ", Total Marks: " << total << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student students[50];  // assuming max 50 students
    float classTotal = 0;

    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for student " << (i + 1) << ":\n";
        students[i].getDetails();
        classTotal += students[i].getTotal();
    }

    cout << "\n--- Student Details ---\n";
    for (int i = 0; i < n; i++) {
        students[i].showDetails();
    }

    cout << "\nAverage Marks of Class: " << (classTotal / n) << endl;

    return 0;
}
