#include <iostream>
using namespace std;

int main()
{
    double arr[5] = {1, 3, 456, 67, 89};
    cout <<"Size of array = "<< sizeof(arr) << endl;
    cout <<"element present in Array = "<< sizeof(arr)/sizeof(arr[4]);
    return 0;
}
