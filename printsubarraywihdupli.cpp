#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void subarray(vector<int> &arr, vector<int> &ans, int i, vector<vector<int>> &allSubArrays)
{
    if (i == arr.size())
    {
        allSubArrays.push_back({ans});
        return;
    }
    ans.push_back(arr[i]);
    subarray(arr,ans,i+1,allSubArrays);
    ans.pop_back();
    int idx=i+1;
    while(idx<arr.size() and arr[idx]==arr[idx-1]) idx++;
    subarray(arr,ans,idx,allSubArrays);
}
vector<vector<int>> printAllsubarrayBacktrackingWithDupli(vector<int> &arr)
{
    vector<vector<int>> allSubArrays;
    vector<int> ans;
    sort(arr.begin(),arr.end());
    subarray(arr, ans, 0, allSubArrays);
    return allSubArrays;
}
int main()
{
    vector<int> arr = {1, 2, 2};
    vector<vector<int>> ans = printAllsubarrayBacktrackingWithDupli(arr);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << "[ ";
        for (int j = 0; j < ans[i].size(); j++)
        {
            cout << ans[i][j] << " "; // the answer should be [] [1] [2] [2] [1 2] [1 2] [2 2] [1 2 2]
        }
        cout << "]" << endl;
    }
    return 0;
}