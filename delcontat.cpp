#include <iostream>
#include<fstream>
#include<string>
#include<cstdio>
using namespace std;
struct contact
{
    string name;
    string number;
};
int main()
{
    contact c;
    char op;
    string deletenumber;
    bool deleted = false;
    cout << "enter contact for deletion :";
    cin >> deletenumber;
    ifstream delcontact("contact.txt");
    ofstream temp("temp.txt");
    if(!temp||!delcontact)
    {
        cout << "file is not found";
        return 1;
    }
    while (delcontact>> c.name>> c.number)
    {
        if(deletenumber==c.number)
        {
            deleted = true;
        }
        else
        {
            temp << c.name << " " <<op<<" "<< c.number << endl;
        }

    }
    delcontact.close();
    temp.close();
    remove("contact.txt");
    rename("temp.txt", "contact.txt");
    if(deleted)
    {
        cout << "number is deleted";
    }
    else
    {
        cout << "not found contact";
    }


    return 0;
}
