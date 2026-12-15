#include <iostream>
#include<fstream>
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
    string searchname;
    cout << "Enter name :";
    cin >> searchname;
    ifstream ccin("contact.txt");
    while (ccin >> c.name >> op >> c.number)
    {
        if(searchname==c.name)
        {
        cout << "name :" << c.name << " phone Number :" << c.number << endl;
        }
    }
    ccin.close();
    return 0;
}
