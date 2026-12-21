#include<iostream>
#include<vector>
#include<unordered_set>
#include<algorithm>
using namespace std;
int findDuplicate(vector<int>& nums){
    // unordered_set<int> s;
    // vector<int> duplicates;
    // for(int i=0;i<nums.size();i++){
    //     if(s.find(nums[i]) != s.end()){
    //         duplicates.push_back(nums[i]);
    //     }
    //     s.insert(nums[i]);
    // }
    // return duplicates;
    //space complexity O(n)
    //space complexity O(1) approach
    int slow=nums[0];
    int fast=nums[0];
    do{
        slow=nums[slow];
        fast=nums[nums[fast]];
    }while(slow!=fast);
    slow=nums[0];
    while(slow!=fast){
        slow=nums[slow];
        fast=nums[fast];
    }
    return slow;
}
vector<int> findDuplicatesandmssing(vector<int>& nums) {
    int n=nums.size();
    unordered_set<int> s;
    vector<int> duplicates;
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=nums[i];
        if(s.find(nums[i]) != s.end()){
            duplicates.push_back(nums[i]);
        }
        s.insert(nums[i]);
    }
    int expectedSum = n * (n + 1) / 2;
    int missing = expectedSum - sum;
    duplicates.push_back(missing);
    return duplicates;
}