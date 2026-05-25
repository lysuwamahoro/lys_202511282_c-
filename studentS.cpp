#include "student.h"

Student students[100];
int totalStudents = 0;

void addStudent()
{
    cout << "Enter ID: ";
    cin >> students[totalStudents].id;

    cout << "Enter Name: ";
    cin >> students[totalStudents].name;

    cout << "Enter Age: ";
    cin >> students[totalStudents].age;

    cout << "Enter Course: ";
    cin >> students[totalStudents].course;

    totalStudents++;

    cout << "Student Added Successfully" << endl;
}

void displayStudents()
{
    if(totalStudents == 0)
    {
        cout << "No Students Found" << endl;
        return;
    }

    for(int i = 0; i < totalStudents; i++)
    {
        cout << "ID: " << students[i].id << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "Age: " << students[i].age << endl;
        cout << "Course: " << students[i].course << endl;
        cout << endl;
    }
}

void searchStudent()
{
    int id;
    bool found = false;

    cout << "Enter ID to Search: ";
    cin >> id;

    for(int i = 0; i < totalStudents; i++)
    {
        if(students[i].id == id)
        {
            cout << "Student Found" << endl;
            cout << "Name: " << students[i].name << endl;

            found = true;
        }
    }

    if(found == false)
    {
        cout << "Student Not Found" << endl;
    }
}

void updateStudent()
{
    int id;
    bool found = false;

    cout << "Enter ID to Update: ";
    cin >> id;

    for(int i = 0; i < totalStudents; i++)
    {
        if(students[i].id == id)
        {
            cout << "Enter New Name: ";
            cin >> students[i].name;

            cout << "Enter New Age: ";
            cin >> students[i].age;

            cout << "Enter New Course: ";
            cin >> students[i].course;

            cout << "Student Updated Successfully" << endl;

            found = true;
        }
    }

    if(found == false)
    {
        cout << "Student Not Found" << endl;
    }
}

void deleteStudent()
{
    int id;
    bool found = false;

    cout << "Enter ID to Delete: ";
    cin >> id;

    for(int i = 0; i < totalStudents; i++)
    {
        if(students[i].id == id)
        {
            for(int j = i; j < totalStudents - 1; j++)
            {
                students[j] = students[j + 1];
            }

            totalStudents--;

            cout << "Student Deleted Successfully" << endl;

            found = true;
            break;
        }
    }

    if(found == false)
    {
        cout << "Student Not Found" << endl;
    }
}
