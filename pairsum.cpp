#include <iostream>
#include <vector>
using namespace std;
// vector<int> pairsum(int target, vector<int> vec)
// {
//     int n = vec.size();
//     vector<int> ans;
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = i + 1; j < n; j++)
//         {
//             if ((vec[i] + vec[j]) == target)
//             {
//                 ans.push_back(vec[i]);
//                 ans.push_back(vec[j]);
//                 return ans;
//             }
//         }
//     }
// }
// int main()
// {
//     vector<int> vec = {2, 7, 11, 15};
//     int target = 9;
//     vector<int> ans = pairsum(target, vec);
//     cout << ans[0] << " + " << ans[1] << " = " << target;
// }
// But thats not optimised Heres the optimised version
//Making use of the sorted property
vector<int> pairsum(int target, vector<int> vec)
{
    int n = vec.size();
    vector<int> ans;
    int i = 0;
    int j = n - 1;
    while (i < j)
    {
        if ((vec[i] + vec[j]) < target)
        {
            i++;
        }
        if ((vec[i] + vec[j]) > target)
        {
            j--;
        }
        if ((vec[i] + vec[j]) == target)
        {
            ans.push_back(vec[i]);
            ans.push_back(vec[j]);
            return ans;
        }
    }
    return ans;
}
int main()
{
    vector<int> vec = {2, 7, 11, 15};
    int target = 9;
    vector<int> ans = pairsum(target, vec);
    cout << ans[0] << " + " << ans[1] << " = " << target;
    return 0;
}