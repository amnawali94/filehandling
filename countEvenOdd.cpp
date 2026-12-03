#include <iostream>
#include<fstream>
using namespace std;

int countEven(int arr[],int n)
{

    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i]%2==0)
        {
            count++;
        }

    }
    cout << "total Even :" << count;
    return count;
}
int countOdd(int arr[],int s)
{
    int count = 0;
    for (int i = 0; i < s; i++)
    {
        if (arr[i]%2!=0)
        {
            count++;
        }

    }
    return count;
}
int main()
{
    ofstream fout;
    fout.open("n.txt", ios::app);

    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    countEven(arr, 10);
    cout << endl;
    cout<<"total Odd :" << countOdd(arr, 10)<<endl;;
    fout << countOdd(arr, 10)<<"\n";
    fout<<countEven(arr, 10)<<"\n";
    fout.close();

    return 0;
}
