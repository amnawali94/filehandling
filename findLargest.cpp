#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {20, 10, 50, 30, 40};
    int largest = arr[4];
    int sndlargest = arr[0];
    for (int i = 0; i < 5; i++)
    {
        if (arr[i]>largest)
        {
            largest = arr[i];
        }

    }
    cout << largest << endl;
    for (int i = 0; i < 5; i++)
    {
        if (arr[i]>sndlargest)
        {
            largest = arr[i];
        }

    }

    cout << largest;

    return 0;
}
