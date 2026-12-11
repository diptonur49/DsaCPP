#include <iostream>
#include <vector>
using namespace std;
int main()
{

    // /// subarray-continuous part of an array
    // // n(n+1)/2 subarrays of n size array
    // // subarrray printing
    // int ar[] = {1, 2, 3, 4, 5};
    // for (int st = 0; st < 5; st++)
    // {
    //     for (int end = st; end < 5; end++)
    //     {
    //         for (int i = st; i <= end; i++)
    //         {
    //             cout << ar[i];
    //         }
    //         cout << " ";
    //     }
    //     cout << endl;
    // }
    int ar[] = {-2,-43,-1,-4,-5};
    int maxsum=INT_MIN;
    // Brute force method
    // for (int st = 0; st < 5; st++)
    // {   
    //     int currentsum=0;
    //     for (int end = st; end < 5; end++)
    //     {
    //         currentsum+=ar[end];
    //         maxsum=max(maxsum,currentsum);
    //     }
    // }
    //KADANE'S ALGORITHM
    int cursum=0;
    for(int i=0;i<5;i++){
        cursum+=ar[i];
        maxsum=max(cursum,maxsum);
        if(cursum<0)
            cursum=0;
    }
    cout<<maxsum<<endl;

    return 0;
}