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
    int deleteID;
    bool deleted = false;
    ifstream infile("student.txt");
    ofstream temp("new.txt");

    if (!infile || !temp)
    {
        cout << "file is not found" << endl;
        return 1;
    }
    cout << "Kis student ki ID delete karni hai? ";
    cin >> deleteID;

    while (infile >> s.name >> s.ID)
    {
        if (s.ID == deleteID)
        {
            deleted = true;
            // is record ko new.txt mein nahi likha gaya, is liye yeh delete ho gaya
        }
        else
        {
            temp << s.name << " " << s.ID << endl;
        }
    }

    infile.close();
    temp.close();

    remove("student.txt");
    rename("new.txt", "student.txt");

    if (deleted)
    {
        cout << "Student record delete ho gaya." << endl;
    }
    else
    {
        cout << "Is ID ka koi record nahi mila." << endl;
    }

    return 0;
}
