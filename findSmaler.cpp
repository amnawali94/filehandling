#include <iostream>
using namespace std;
void smaler(int arr[],int n)
{
    // n = 5;
   // int arr[5] = {1, 2, 3, 45, 100};
    int smalest = arr[3];
    for (int i = 0; i < n; i++)
    {
        if (arr[i]<smalest)
        {
            smalest = arr[i];
        }

    }
    cout << "smaler is :"<< smalest;
}
int main()
{
    int arr[50] = {5,10,23,45,56}; /*in this case smal is '0' because 0 is present after last*/
    smaler(arr,50);

    return 0;
}
