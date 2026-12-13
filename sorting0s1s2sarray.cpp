#include <iostream>
#include <bits/stdc++.h>
using namespace std;
//Dutch National Flag Algorithm
void sorting012(vector<int> &ar)
{
    int n = ar.size();
    int low = 0, mid = 0, high = n - 1;
    while (mid <= high)
    {
        if (ar[mid] == 0)
        {
            swap(ar[mid], ar[low]);
            low++;
            mid++;
        }
        else if (ar[mid] == 1)
        {
            mid++;
        }
        else
        {
            swap(ar[mid], ar[high]);
            high--;
        }
    }
}
int main(){
    vector<int> ar={0,1,2,0,2,1,0,0,1,2,2,1,0};
    sorting012(ar);
    for(int val : ar){
        cout<<val<<" ";
    }
    return 0;
}