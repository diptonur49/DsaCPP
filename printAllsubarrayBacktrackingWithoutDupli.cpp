#include<iostream>
#include <bits/stdc++.h>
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
    subarray(arr,ans,i+1,allSubArrays);
}
vector<vector<int>> printAllsubarrayBacktrackingWithoutDupli(vector<int> &arr)
{
    vector<vector<int>> allSubArrays;
    vector<int> ans;
    subarray(arr, ans, 0, allSubArrays);
    return allSubArrays;
}
int main()
{
    vector<int> arr = {1, 2, 3};
    vector<vector<int>> ans = printAllsubarrayBacktrackingWithoutDupli(arr);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << "[ ";
        for (int j = 0; j < ans[i].size(); j++)
        {
            cout << ans[i][j] << " "; // the answer should be [] [1] [2] [3] [1 2] [1 3] [2 3] [1 2 3]
        }
        cout << "]" << endl;
    }
    return 0;
}