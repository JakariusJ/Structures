#include <iostream>
#include <string>
using namespace std;

struct Student
{
    int roll;
    char name[50];
    double marks;
};

int main()
{
    Student student[3];

    for (int index = 0; index < 3; index++)
    {
        cout << "Enter Student Roll Number: ";
        cin >> student[index].roll;

        cin.ignore();
        cout << "Enter Student Name: ";
        cin.getline(student[index].name, 50);

        cout << "Enter Student Marks: ";
        cin >> student[index].marks;
    }

    for (int index = 0; index < 3; index++)
    {
        cout << "Student " << (index + 1) << "Roll Number: " << student[index].roll << endl;
        cout << "Student " << (index + 1) << "Name: " << student[index].name << endl;
        cout << "Student " << (index + 1) << "Marks: " << student[index].marks << endl;

    }


}

