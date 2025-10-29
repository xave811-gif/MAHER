#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    int id;
    string name;
    double mark;

public:
  
    Student(int studentId, string studentName, double studentMark) {
        id = studentId;
        name = studentName;
        mark = studentMark;
    }

  
    void displayStudentInfo() {
        cout << "Student ID: " << id << endl;
        cout << "Student Name: " << name << endl;
        cout << "Student Mark: " << mark << endl;
    }
};

int main() {
   
    Student student1(101, "Ahmad", 95.5);


    student1.displayStudentInfo();

    return 0;
}


