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
    student student1;
    student1.name;
    student1.ID;
    ifstream studentinfile;
    studentinfile.open("student.txt");
    if (!studentinfile)
    {
        cout << "Not Found";
        return 1;
    }
    while (studentinfile>>student1.name >> student1.ID)
    {
        cout << " Name: " << student1.name << ", ID: " << student1.ID << endl;
    }
    studentinfile.close();

    return 0;
}
