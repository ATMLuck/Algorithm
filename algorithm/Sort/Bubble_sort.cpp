#include <iostream>
#include <vector>
#include <utility>
#include "Sample_array.h"

using namespace std;

int main()
{
    size_t size = arr.size();
    for(int i = size;i>0;i--)
    {
        bool swapped = false;
        for(int j = 1;j<i;j++)
        {
            if(arr[j-1]>arr[j]) 
            {
                swap(arr[j-1],arr[j]);
                swapped = true;
            }
        }
        if(!swapped) break;
    }
    for(int i : arr) cout << i << ' ';
    cout << endl;
    return 0;
}