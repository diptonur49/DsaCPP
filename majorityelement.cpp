// MAjority element must exist equalto or more than floor of n/2 times of an n sized array
#include <iostream>
// #include <vector>
// #include <algorithm>
#include<bits/stdc++.h>
using namespace std;//eta diye uporer 2 tar e kaj hoye jay 
// brute force approach
//  int majelement(vector<int> vec){
//      for(int i:vec){
//          int freq=0;
//          for(int j:vec){
//              if(i==j){
//                  freq++;
//              }
//          }
//          if(freq>vec.size()/2){
//              return i;
//          }
//      }
//      return -1;
//  }

// more optimised approach
//  int majelement(vector<int> vec){
//      sort(vec.begin(),vec.end());
//      int freq=1,ans=vec[0];
//      for(int i=1;i<vec.size();i++){
//          if(vec[i]==vec[i-1])
//          freq++;
//          else{
//              freq=1;
//              ans=vec[i];
//          }
//          if(freq>(vec.size())/2)
//              return ans;
//      }

//     return -1;
// }

// Now thats the most efficient approach called Moore's voting algorithm

int majelement(vector<int> vec)
{
    int freq = 0, ans = 0;
    for (int i = 0; i < vec.size(); i++)
    {
        if (freq == 0)
            ans = vec[i];
        if (vec[i] == ans)
            freq++;
        else
            freq--;
    }
    int count=0;
    for(int val:vec){
        if(val==ans)
        count++;
    }
    if(count>(vec.size())/2)
        return ans;
    else return -1;
}
int main()
{
    vector<int> vec = {1, 2, 2, 1, 1, 1};
    int ans = majelement(vec);
    cout << ans << endl;
    return 0;
}