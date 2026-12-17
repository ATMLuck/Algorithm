#include <iostream>
#include "Sample_array.h"
using namespace std;
int main()
{
    int size =static_cast<int>(arr.size());
    for(int i = 1;i<size;i++)
    {
        int obj = arr[i];
        int j = i-1;
        while(j>=0&&arr[j]>obj) 
        {
            arr[j+1]=arr[j];
            --j;
        }
        arr[j+1] = obj;
    }
    for(int i:arr) cout << i << ' ';
    cout << endl;
    return 0;
}