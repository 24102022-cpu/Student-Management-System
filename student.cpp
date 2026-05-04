#include <iostream>
using namespace std;

class Student {
public:
    int id;
    string name;
    float marks;

    void input() {
        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << "\nID: " << id;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }
};

int main() {
    Student s[3];

    for(int i = 0; i < 3; i++) {
        cout << "\nEnter details of student " << i+1 << endl;
        s[i].input();
    }

    cout << "\nStudent Records:\n";
    for(int i = 0; i < 3; i++) {
        s[i].display();
    }

    return 0;
} 
