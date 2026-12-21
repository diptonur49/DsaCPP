#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> fourSumBest(vector<int>& arr,long long target){
    vector<vector<int>> ans;
    sort(arr.begin(),arr.end());
    int n=arr.size();
    for(int i=0;i<n-1;i++){
        if(i>0 and arr[i] == arr[i-1]) continue;
        for(int j=i+1;j<n;){
            int st=j+1;
            int end=n-1;
            while(st<end){
                long long summ=(long long)arr[i]+(long long)arr[j]+(long long)arr[st]+(long long)arr[end];
                if(summ == target){
                    ans.push_back({arr[i],arr[j],arr[st],arr[end]});
                    st++;
                    end--;
                    while(st<end and arr[st] == arr[st-1]) st++;
                }
                else if(summ < target) st++;
                else end--;
            }
            j++;
            while(j<n and arr[j] == arr[j-1]) j++;
        }
    }
    return ans;
}
int main(){
    vector<int> arr={1,0,-1,0,-2,2};
    int target=0;
    vector<vector<int>> ans=fourSumBest(arr,target);
    for(int i=0;i<ans.size();i++){
        cout<<"[ ";
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" "; // the answer should be [-2 -1 1 2] [-2 0 0 2] [-1 0 0 1]
        }
        cout<<"]"<<endl;
    }
    return 0;
}