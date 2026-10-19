#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    int st = 0;
    int end = 4;
    while (st<end)
    {
        swap(arr[st], arr[end]);
        st++;
        end--;
    }
    for (int  i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }


    return 0;
}
