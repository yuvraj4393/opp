#include<iostream>
#include<fstream>
#include<string>
using namespace std;

class Employee
{
    public:
    int empid;
    string empname;
    double salary;

    void getdetails()
    {
        cout << "Enter Employee id: ";
        cin >> empid;
        cout << "Enter Employee name: ";
        cin >> empname;
        cout << "Enter Salary: ";
        cin >> salary;
    }

    void displaydetails()
    {
        cout << "\n Employee id   : " << empid;
        cout << "\n Employee name : " << empname;
        cout << "\n Salary        : " << salary << endl;
    }
};


void addEmployee()
{
    Employee e;
    ofstream fout("employees.txt", ios::app);
    if (!fout)
    {
        cout << "Error: could not open file!" << endl;
        return;
    }

    e.getdetails();
    fout << e.empid << " " << e.empname << " " << e.salary << endl;
    fout.close();
    cout << "Record saved to employees.txt" << endl;
}


void showEmployees()
{
    Employee e;
    ifstream fin("employees.txt");
    if (!fin)
    {
        cout << "No records found (file does not exist yet)." << endl;
        return;
    }

    cout << "\n======== Employee records ========";
    while (fin >> e.empid >> e.empname >> e.salary)
    {
        e.displaydetails();
    }
    fin.close();
}

int main()
{
    int choice;

    do
    {
        cout << "\n\n------ HR Menu ------";
        cout << "\n 1. Add employee";
        cout << "\n 2. Display all employees";
        cout << "\n 3. Exit";
        cout << "\n Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1: addEmployee(); break;
            case 2: showEmployees(); break;
            case 3: cout << "Exiting..." << endl; break;
            default: cout << "Invalid choice!" << endl;
        }
    } while (choice != 3);

    return 0;
}
