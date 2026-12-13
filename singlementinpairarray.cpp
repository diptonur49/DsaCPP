#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int searchSingle(vector<int> &vec)
{
    int n = vec.size();
    if (n == 1)
        return vec[0];
    int st = 0;
    int end = n - 1;
    while (st <= end)
    {
        int mid = st + (end - st) / 2;
        if (mid == 0 and vec[mid] != vec[mid + 1])
            return vec[mid]; // that's for the case where single element exists in 0th idx
        if (mid == n - 1 and vec[mid - 1] != vec[mid])
            return vec[mid]; // that's for the case where single element exists in last idx
        if (vec[mid - 1] != vec[mid] and vec[mid] != vec[mid + 1])
            return vec[mid];
        if (mid % 2 == 0)
        {
            if (vec[mid - 1] == vec[mid])
                end = mid - 1;
            else if (vec[mid + 1] == vec[mid])
                st = mid + 1;
        }
        else
        {
            if (vec[mid - 1] == vec[mid])
                st = mid + 1;
            else if (vec[mid + 1] == vec[mid])
                end = mid - 1;
        }
    }
    return -1;
}
int main(){
    int n;
    cin>>n;
    vector<int> vec(n);
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    cout<<searchSingle(vec);
    return 0;
}