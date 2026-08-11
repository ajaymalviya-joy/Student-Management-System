#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Student
{
    int roll;
    string name;
    float marks;
};

vector<Student> list;

char grade(float marks)
{
    if (marks >= 90)
        return 'A';
    else if (marks >= 75)
        return 'B';
    else if (marks >= 60)
        return 'C';
    else if (marks >= 40)
        return 'D';
    else
        return 'F';
}

void addStudent()
{
    Student s;

    cout << "\nEnter roll number: ";
    cin >> s.roll;

    cin.ignore();
    cout << "Enter name: ";
    getline(cin, s.name);

    cout << "Enter marks: ";
    cin >> s.marks;

    list.push_back(s);

    cout << "Student added!\n";
}

void showStudents()
{
    if (list.size() == 0)
    {
        cout << "\nNo student record available.\n";
        return;
    }

    cout << "\n--- Student Records ---\n";

    for (int i = 0; i < list.size(); i++)
    {
        cout << "\nRoll No: " << list[i].roll;
        cout << "\nName: " << list[i].name;
        cout << "\nMarks: " << list[i].marks;
        cout << "\nGrade: " << grade(list[i].marks);
        cout << "\n----------------------\n";
    }
}

void searchStudent()
{
    int roll;
    cout << "\nEnter roll number: ";
    cin >> roll;

    for (int i = 0; i < list.size(); i++)
    {
        if (list[i].roll == roll)
        {
            cout << "\nStudent found!\n";
            cout << "Name: " << list[i].name << endl;
            cout << "Marks: " << list[i].marks << endl;
            cout << "Grade: " << grade(list[i].marks) << endl;
            return;
        }
    }

    cout << "Student not found.\n";
}

void updateStudent()
{
    int roll;
    cout << "\nEnter roll number: ";
    cin >> roll;

    for (int i = 0; i < list.size(); i++)
    {
        if (list[i].roll == roll)
        {
            cin.ignore();

            cout << "Enter new name: ";
            getline(cin, list[i].name);

            cout << "Enter new marks: ";
            cin >> list[i].marks;

            cout << "Student details updated!\n";
            return;
        }
    }

    cout << "Student not found.\n";
}

void deleteStudent()
{
    int roll;
    cout << "\nEnter roll number: ";
    cin >> roll;

    for (int i = 0; i < list.size(); i++)
    {
        if (list[i].roll == roll)
        {
            list.erase(list.begin() + i);
            cout << "Student deleted!\n";
            return;
        }
    }

    cout << "Student not found.\n";
}

int main()
{
    int choice;

    do
    {
        cout << "\n============================\n";
        cout << "     STUDENT MANAGEMENT\n";
        cout << "============================\n";
        cout << "1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Exit The System\n";

        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
            addStudent();
        else if (choice == 2)
            showStudents();
        else if (choice == 3)
            searchStudent();
        else if (choice == 4)
            updateStudent();
        else if (choice == 5)
            deleteStudent();
        else if (choice == 6)
            cout << "\nProgram closed.\n";
        else
            cout << "\nWrong choice!\n";

    } while (choice != 6);

    return 0;
}
