#include <iostream>
#include <vector>
using namespace std;
void reverse(vector<int> &vec)
{
    int i = 0;
    int j = vec.size() - 1;
    while (i < j)
    {
        int temp = vec[i];
        vec[i] = vec[j];
        vec[j] = temp;
        i++;
        j--;
    }
}
int main()
{
    int n;
    cin >> n;
    vector<int> vec(n);
    for (int i = 0; i < n; i++)
    {
        cin >> vec[i];
    }
    reverse(vec);
    // vector<int> vec={1,2,3};
    // vector<int> v(5,0);
    // //special loop for vector
    // reverse using function rbegin and rend
    vector<int>::iterator it;
    for (it = vec.begin(); it != vec.end(); it++)
        cout << *it;                                     // Explicit forward iterator
    for (auto it = vec.rbegin(); it != vec.rend(); it++) // Reverse using 'auto'
                                                         // we can use vector<int> :: reverse_iterator it = vec.rbegin();it != vec.rend();i++
        cout << *it << " ";
    for (int val : vec)
        cout << val << endl;
    // vector<int> vec;
    // vec.push_back(25);
    // vec.push_back(35);
    // vec.push_back(45);
    // cout<<vec.size() << endl;
    // for(int val:vec){
    //     cout<<val<<endl;
    // }
    // vec.pop_back();//last value delete kore dey
    // cout<<vec.size() << endl;
    // cout<<vec.front()<<endl;//first value ta
    // cout<<vec.back()<<endl;//last value ta
    // cout<<vec.at(0)<<endl;//0th index e kun value like vec[0];
    // cout<<vec.capacity()<<endl;//capactiy print kore odi full hoye jay taile 2 gun hoy
    /////leetcode single number problem
    // vector<int> vec={4,1,2,1,2};
    // int ans=0;
    // for(int val:vec){
    //     ans^=val;
    // }
    // cout<<ans<<endl;
    //2D Vector
    vector<vector<int>> vec21={{1,2,3},{2,4,5,6,12},{4,3,5,4}};
    for(int i=0;i<vec21.size();i++){
        for(int j=0;j<vec21[i].size();j++){
            cout<<vec21[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}