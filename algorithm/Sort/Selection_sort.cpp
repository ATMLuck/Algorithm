#include <cstddef>
#include <iostream>
#include <vector>
#include <utility>
#include "Sample_array.h"
using namespace std;
int main()
{
    size_t size = arr.size();
    for(size_t i = 0;i+1<size;i++)
    {
        size_t minx = i;
        for(size_t j = i+1;j<size;j++)
            if(arr[j]<arr[minx]) minx = j;
        if(minx==i) continue;
        swap(arr[i],arr[minx]);
    }
    for(int i : arr) cout << i << ' ';
    cout << endl;
    return 0;
}