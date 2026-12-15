#include <iostream>
#include<fstream>
using namespace std;
struct student
{
    string name;
    int ID;
};

int main()
{
    // Add a new student record.
    student student1;
    student1.name;
    student1.ID;
     cout << "Add a new student record." ;
     cout << "name :";
     getline(cin,student1.name);
     cout << "ID:";
     cin >> student1.ID;
     ofstream studentfile;
     studentfile.open("student.txt", ios::app);
     if (!studentfile)
     {
         cout << "Not Found ";
     }
    studentfile<<student1.name<<" " <<student1.ID << endl;
    studentfile.close();
    char op;
    bool found = false;
    int target;

    ifstream studentinfile;
    studentinfile.open("student.txt");

    if (!studentinfile)
    {
        cout << "Not Found";
        return 1;
    }
    cout << "Enter Id of student :";
    cin >> target;

    while (studentinfile >> student1.name >> student1.ID)
    {
        if (student1.ID==target)
        {
            cout << student1.ID << " id is present with name " << student1.name;
            found = true;
        }
    }
    if(!found)
    {
        cout << "id is not found";
    }
    studentinfile.close();

    return 0;
}
