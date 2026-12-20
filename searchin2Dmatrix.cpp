#include <iostream>
#include <vector>
using namespace std;
bool searchRow(vector<vector<int>> &matrix, int row, int target)
{
    int left = 0;
    int right = matrix[row].size() - 1;
    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        if (matrix[row][mid] == target)
        {
            return true;
        }
        else if (matrix[row][mid] < target)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }
    return false;
}
bool searchMatrix(vector<vector<int>> &matrix, int target)
{
    if (matrix.empty() || matrix[0].empty())
    {
        return false;
    }
    int m = matrix.size();
    int n = matrix[0].size();
    int up = 0;
    int down = m - 1;
    while (up <= down)
    {
        int mid = up + (down - up) / 2;
        if (matrix[mid][0] <= target && matrix[mid][n - 1] >= target)
        {
            return searchRow(matrix, mid, target);
        }
        else if (matrix[mid][0] > target)
        {
            down = mid - 1;
        }
        else if (matrix[mid][n - 1] < target)
        {
            up = mid + 1;
        }
    }
    return false;
}
// another proccess where the last element isnt guaranteed to be smaller than the first element of the next row
// for example
// {
//     {1, 3, 5, 7},
//     {2, 4, 8, 10},
//     {9, 11, 12, 13}
// };
bool searchMatrix2(vector<vector<int>> &matrix, int target)
{
    if (matrix.empty() || matrix[0].empty())
    {
        return false;
    }
    int m = matrix.size();
    int n = matrix[0].size();
    int row = 0;
    int col = n - 1;
    while (row < m && col >= 0)
    {
        if (matrix[row][col] == target)
        {
            return true;
        }
        else if (matrix[row][col] > target)
        {
            col--;
        }
        else
        {
            row++;
        }
    }
    return false;
}
int main()
{
    vector<vector<int>> matrix = {
        {1, 3, 5, 7},
        {10, 11, 16, 20},
        {23, 30, 34, 60}};
    int target = 3;

    if (searchMatrix(matrix, target))
    {
        cout << "Found" << endl;
    }
    else
    {
        cout << "Not Found" << endl;
    }
    vector<vector<int>> matrix2 = {
        {1, 3, 5, 7},
        {2, 4, 8, 10},
        {9, 11, 12, 13}};
    int target2 = 4;

    if (searchMatrix2(matrix2, target2))
    {
        cout << "Found" << endl;
    }
    else
    {
        cout << "Not Found" << endl;
    }

    return 0;
}