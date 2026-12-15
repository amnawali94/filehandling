/*4. Personal Expense Tracker
Beginner
File: expenses.txt
1. Add a new expense.
2. Display all expenses.
3. Calculate total expenses.
4. Search expenses by category.
5. Generate a monthly expense summary.*/
#include <iostream>
#include<fstream>
#include<string>
using namespace std;
struct myexepence
{
    float amount;
    string name_of_thing;
    string category;
    string month;
};
void taking_input_outpu(myexepence x)
{
    cout << "Enter category of your expence :";
    cin >> x.category;
    cout << "Enter name of thing :";
    cin >> x.name_of_thing;
    cout << "Enter  your amount :";
    cin >> x.amount;
    cout << "Enter month of your expence :";
    cin >> x.month;
}
void openingfile(myexepence x)
{

    ofstream ccout("expence.txt", ios::app);

    if (!ccout)
    {
        cout << "File is not found";
        return;
    }
    ccout << x.category << " " << x.month << " " << x.name_of_thing << " " << x.amount << endl;
    ccout.close();
}
void print_total_expence(myexepence x)
{
    string given_catagory;
    string givenmonth;
    float total = 0;
    float mounth_total = 0;
    ifstream ccin("expence.txt");
    if (!ccin)
    {
        cout << "file is not found ";
    }
    cout << "enter category for search :";
    cin >> given_catagory;
    cout << "Enter  your month of expence :";
    cin >> givenmonth;
    while (ccin >> x.category >> x.month >> x.name_of_thing >> x.amount)
    {
        if (given_catagory == x.category)
        {
            cout << " category :" << x.category << " , Name of thing :" << x.name_of_thing << " , amount :" << x.amount << endl;
        }
        if (givenmonth == x.month)
        {
            cout << "month :" << x.month << x.name_of_thing << " , amount :" << x.amount << endl;
            mounth_total += x.amount;
        }

        total = x.amount + total;
    }
    cout << "total :" << total << endl;
    cout << "total of summery of " << givenmonth << mounth_total;

    ccin.close();
}

int main()
{
    myexepence x;
    taking_input_outpu(x);
    print_total_expence(x);
    print_total_expence(x);

    return 0;
}
