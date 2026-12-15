#include <iostream>
#include <fstream>
#include <string>
#include <cstdio>
using namespace std;

struct student
{
    string name;
    int ID;
};

int main()
{
    student s;
    int oldId, newid;
    string newname;
    bool update = false;

    ifstream sutudeninfile("student.txt");
    ofstream studentupdate("new.txt");

    if (!sutudeninfile || !studentupdate)
    {
        cout << "file is not found" << endl;
        return 1;
    }

    cout << "enter old id: ";
    cin >> oldId;

    while (sutudeninfile >> s.name >> s.ID)
    {
        if (s.ID == oldId)
        {
            cout << "enter name: ";
            cin >> newname;
            cout << "enter new id: ";
            cin >> newid;

            s.name = newname;
            s.ID = newid;
            update = true;
        }
        studentupdate << s.name << " " << s.ID << endl;
    }

    sutudeninfile.close();
    studentupdate.close();

    remove("student.txt");
    rename("new.txt", "student.txt");

    if (update)
    {
        cout << "information is updated" << endl;
    }
    else
    {
        cout << "information is not found" << endl;
    }

    return 0;
}
