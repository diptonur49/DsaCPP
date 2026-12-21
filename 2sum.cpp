#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
//brute force approach
vector<int> twoSumBruteForce(vector<int>& nums, int target) {
    vector<int> result;
    for (int i = 0; i < nums.size(); i++) {
        for (int j = i + 1; j < nums.size(); j++) {
            if (nums[i] + nums[j] == target) {
                result.push_back(i);
                result.push_back(j);
                return result;
            }
        }
    }
    return result;
}
vector<int> twoSumOptimized(vector<int>& nums,int target){
    vector<int> ans;
    unordered_map<int,int> m;
    for(int i=0;i<nums.size();i++){
        int second=target-nums[i];
        if(m.find(second) != m.end()){
            ans.push_back(m[second]);
            ans.push_back(i);
            return ans;
        }
        m[nums[i]] = i;
    }
    return ans;
}
int main(){
    vector<int> nums={2,7,11,15};
    int target=9;
    vector<int> ans=twoSumOptimized(nums,target);
    cout<<"[ ";
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" "; // the answer should be 0 1
    }
    cout<<"]";
    return 0;
}