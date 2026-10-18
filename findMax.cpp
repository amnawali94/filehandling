#include <iostream>
using namespace std;

int main()
{
    int arr[4] = {1, 2, 3, 4};
    int ans = INT8_MIN;
    for (int i = 0; i < 4; i++)
       { if (arr[i]>ans)
           {
               ans = arr[i];
           }
        }
    cout<<"largest value :" << ans<<endl;
    ans = INT8_MAX;
    for (int i = 0; i < 4; i++)
    {
        if (arr[i] < ans)
        {
            ans = arr[i];
        }
    }
    cout<<"smalest value :" << ans;
    return 0;
}
