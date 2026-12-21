#include <iostream>
#include <vector>
using namespace std;
vector<int> spiraltraversal(vector<vector<int>> &matrix)
{
    int m = matrix.size();
    int n = matrix[0].size();
    vector<int> ans;
    int top = 0, bottom = m - 1, left = 0, right = n - 1;
    while (left <= right and top <= bottom)
    {
        // top
        for (int i = 0; i <= right; i++)
        {
            ans.push_back(matrix[top][i]);
        }
        // right
        for (int i = top + 1; i <= bottom; i++)
        {
            ans.push_back(matrix[i][right]);
        }
        // bottom
        if (top != bottom)
        {
            for (int i = right - 1; i >= left; i--)
            {
                ans.push_back(matrix[bottom][i]);
            }
        }
        // left
        for (int i = bottom - 1; i > top; i--)
        {
            ans.push_back(matrix[left][i]);
        }
        top++;
        right--;
        bottom--;
        left++;
    }
    return ans;
}
int main()
{
    vector<vector<int>> matrix = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    vector<int> ans = spiraltraversal(matrix);
    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " "; // the answer should be 1 2 3 6 9 8 7 4 5
    }
    return 0;
}