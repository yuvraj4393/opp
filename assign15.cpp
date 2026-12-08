#include<iostream>
#include<fstream>
#include<string>
using namespace std;


void createFile(string filename)
{
    ofstream fout(filename, ios::out);
    if (!fout)
    {
        cout << "Error: could not create file!" << endl;
        return;
    }

    string text;
    cout << "Enter text for the new file: ";
    cin.ignore();
    getline(cin, text);
    fout << text << endl;
    fout.close();
    cout << "File created successfully." << endl;
}

void updateFile(string filename)
{
    ofstream fout(filename, ios::app);
    if (!fout)
    {
        cout << "Error: could not open file for update!" << endl;
        return;
    }

    string text;
    cout << "Enter text to add: ";
    cin.ignore();
    getline(cin, text);
    fout << text << endl;
    fout.close();
    cout << "File updated successfully." << endl;
}

void readFile(string filename)
{
    ifstream fin(filename, ios::in);
    if (!fin)
    {
        cout << "Error: file not found! Create it first." << endl;
        return;
    }

    string line;
    cout << "\n------ File contents ------\n";
    while (getline(fin, line))
    {
        cout << line << endl;
    }
    fin.close();
}

int main()
{
    string filename = "document.txt";
    int choice;

    do
    {
        cout << "\n\n------ Document Menu ------";
        cout << "\n 1. Create file";
        cout << "\n 2. Update file";
        cout << "\n 3. Read file";
        cout << "\n 4. Exit";
        cout << "\n Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1: createFile(filename); break;
            case 2: updateFile(filename); break;
            case 3: readFile(filename); break;
            case 4: cout << "Exiting..." << endl; break;
            default: cout << "Invalid choice!" << endl;
        }
    } while (choice != 4);

    return 0;
}
