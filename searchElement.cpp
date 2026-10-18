#include <iostream>
using namespace std;

int main()
{
    int arr[10]={1,2,4,3,5,6,7,8,9,10};
    int index = -1;
    int a;
    cin >> a;
    for (int i = 0; i <10; i++)
    {
        if (arr[i]==a)
        {
            index = i;
            break;
        }

    }
    cout<<"present on " << index<<" index";

    return 0;
}
