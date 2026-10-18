#include <iostream>
using namespace std;

int main()
{
    int arr[11] = {1,3,4,5,3,4,5, 5,2, 3, 4};


    for (int i = 0; i < 11; i++)
    {
        int count = 0;
        for (int j = 0;  j<11; j++)
        {
            if(arr[i] == arr[j])
            {
                count++;
            }
        }
        cout << arr[i]<<" " << count << endl;
    }

    return 0;
}
