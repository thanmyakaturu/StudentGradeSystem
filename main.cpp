#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

// Base Class
class Person {
protected:
    string name;
    int id;

public:
    Person(string n, int i) {
        name = n;
        id = i;
    }

    virtual void display() {
        cout << "ID: " << id << "\nName: " << name << endl;
    }
};

// Derived Class
class Student : public Person {
    float marks;

public:
    Student(string n, int i, float m) : Person(n, i) {
        marks = m;
    }

    void display() override {
        cout << "ID: " << id
             << "\nName: " << name
             << "\nMarks: " << marks << endl;
    }

    void save(ofstream &file) {
        file << id << " " << name << " " << marks << endl;
    }
};

int main() {

    vector<Student> students;

    students.push_back(Student("Rahul",101,85));
    students.push_back(Student("Anita",102,91));
    students.push_back(Student("Kiran",103,78));

    cout<<"Student Records\n\n";

    for(auto &s:students){
        s.display();
        cout<<"-------------------"<<endl;
    }

    ofstream file("students.txt");

    for(auto &s:students)
        s.save(file);

    file.close();

    cout<<"\nStudent records saved to students.txt"<<endl;

    return 0;
}