#include <iostream>
#include <bits/stdc++.h>
using namespace std;
// best approach  with best time and space complexity{O(n),O(1)}
vector<int> prod(vector<int> &vec)
{
    int n = vec.size();
    vector<int> ans(n, 1);
    // prefix ber korlm
    for (int i = 1; i < n; i++)
    {
        ans[i] = ans[i - 1] * vec[i - 1];
    }
    // suffix ber korlm cause ans array er modde age thekei ekta prefix value store kora ache eijonno value gulo jate messed up na hoye jay tai alada variable use korsi ekta
    int suffix = 1;
    for (int i = n - 2; i >= 0; i--)
    {
        suffix *= vec[i + 1];
        ans[i] *= suffix;
    }
    return ans;
}
// ei prefix and suffix calculation er kaj 2 ta alada array toiri koreo kora jete pare
int main()
{
    vector<int> vec = {1, 2, 3, 4};
    vector<int> ans = prod(vec);
    for (int val : ans)
    {
        cout << val << " ";
    }
    return 0;
}