#include <iostream>
#include <bits/stdc++.h>
#include <set>
using namespace std;
vector<vector<int>> threeSumBruteForce(vector<int> &nums)
{

    vector<vector<int>> ans;
    int n = nums.size();
    set<vector<int>> ss;
    for (int i = 0; i < n - 2; i++)
    {
        for (int j = i + 1; j < n - 1; j++)
        {
            for (int k = j + 1; k < n; k++)
            {
                if (nums[i] + nums[j] + nums[k] == 0)
                {
                    vector<int> temp = {nums[i], nums[j], nums[k]};
                    sort(temp.begin(), temp.end());
                    if (ss.find(temp) == ss.end())
                    {
                        ss.insert(temp);
                        ans.push_back(temp);
                    }
                }
            }
        }
    }
    return ans;
}
vector<vector<int>> threeSumOptimized(vector<int> &nums)
{
    int n = nums.size();
    set<vector<int>> ss;
    for (int i = 0; i < n - 1; i++)
    {
        int target = -nums[i];
        set<int> s;
        for (int j = i + 1; j < n; j++)
        {
            int third = target - nums[j];
            if (s.find(third) != s.end())
            {
                vector<int> temp = {nums[i], nums[j], third};
                sort(temp.begin(), temp.end());
                ss.insert(temp);
            }
            s.insert(nums[j]);
        }
    }
    vector<vector<int>> ans(ss.begin(), ss.end());
    return ans;
}
vector<vector<int>> threeSumBest(vector<int> &nums)
{
    vector<vector<int>> ans;
    sort(nums.begin(), nums.end());
    int n = nums.size();
    for (int i = 0; i < n - 2; i++)
    {
        if (i > 0 and nums[i] == nums[i - 1])
            continue;
        int st = i + 1;
        int end = n - 1;
        while (st < end)
        {
            int sum = nums[i] + nums[st] + nums[end];
            if (sum == 0)
            {
                ans.push_back({nums[i], nums[st], nums[end]});
                st++;
                end--;
                while (st < end and nums[st] == nums[st + 1])
                    st++;
            }
            else if (sum < 0)
            {
                st++;
            }
            else
            {
                end--;
            }
        }
    }
    return ans;
}
int main()
{
    vector<int> nums = {-1, 0, 1, 2, -1, -4};
    vector<vector<int>> ans = threeSumBest(nums);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << "[ ";
        for (int j = 0; j < ans[i].size(); j++)
        {
            cout << ans[i][j] << " "; // the answer should be [-1,-1,2] [-1,0,1]
        }
        cout << "]";
    }
    return 0;
}