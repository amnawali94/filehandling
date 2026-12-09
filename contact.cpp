/*File : contacts.txt
1. Add a new contact.
2. Display all contacts
.3. Search contact by name.
4. Update contact information.
5. Delete a contact.*/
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
    c.name;
    c.number;
    cout << "enter name :";
    cin >> c.name;
   // getline(cin,c.name);
    cout << "Pnone number :";
    cin>>c.number;
    //getline(cin, c.number);
    char op;
    ifstream ccin("contact.txt");
    ofstream ccout("contact.txt", ios::app);
    if(!ccout||!ccin)
    {
        cout << " file is not found ";
    }
    ccout << c.name<<" "<< c.number << endl;
    ccout.close();
    while (ccin >>c.name>>op>> c.number)
    {
        cout<< "name :"<<c.name << " phone Number :" << c.number << endl;
    }
    ccin.close();

    return 0;
}
