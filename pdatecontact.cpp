#include <iostream>
#include<fstream>
#include <string>
#include <cstdio>
using namespace std;
struct contact
{
    string name;
    string number;
};
int main()
{
    contact c;
    string oldname,newname;
    string oldnumber,newnumber;
    char op;
    bool update = false;
    cout << "enter old name :";
    cin >> oldname;
    ifstream updatecontact("contact.txt");
    ofstream contactout("temp.txt");
    if (!updatecontact||!contactout)
    {
        cout << "file is not found";
        return 1;
    }
    while (updatecontact >> c.name >> op >> c.number)
    {
        if (oldname == c.name)
        {
            cout << "enter new name :";
            cin >> newname;
            cout << "enter new number: ";
            cin >> newnumber;
            c.name = newname;
            c.number = newnumber;
            update = true;
        }

    contactout << "name :" << c.name << " phone Number :" << c.number << endl;
    }
    updatecontact.close();
    contactout.close();
    remove("temp.txt");
    rename("temp.txt", "contact.txt");
    if(update)
    {
        cout << "contact is update";

    }
    else
    {

        cout << "No update";
    }

    return 0;
}
