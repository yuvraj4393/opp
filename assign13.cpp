#include<iostream>
#include<fstream>
#include<string>
using namespace std;

class Student
{
    public:
    int rollno;
    string name;
    string branch;

    void getdetails()
    {
        cout << "Enter Roll no: ";
        cin >> rollno;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Branch: ";
        cin >> branch;
    }

    void displaydetails()
    {
        cout << "\n Roll no : " << rollno;
        cout << "\n Name    : " << name;
        cout << "\n Branch  : " << branch << endl;
    }
};

int main()
{
    int n;
    cout << "How many students? ";
    cin >> n;

    
    ofstream fout("students.txt");
    if (!fout)
    {
        cout << "Error: could not open file for writing!" << endl;
        return 1;
    }

    Student s;
    for (int i = 1; i <= n; i++)
    {
        cout << "\n--- Enter details of student " << i << " ---\n";
        s.getdetails();
        fout << s.rollno << " " << s.name << " " << s.branch << endl;
    }
    fout.close();
    cout << "\nRecords saved to students.txt" << endl;

    
    ifstream fin("students.txt");
    if (!fin)
    {
        cout << "Error: could not open file for reading!" << endl;
        return 1;
    }

    cout << "\n======== Student records read from file ========";
    while (fin >> s.rollno >> s.name >> s.branch)
    {
        s.displaydetails();
    }
    fin.close();

    return 0;
}
