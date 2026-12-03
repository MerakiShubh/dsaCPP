#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        
        unordered_map<int, int> mp;
        int currSum = 0;
        mp.insert({0, -1});
        for(int i = 0; i<nums.size(); i++){
            currSum += nums[i];

            if(mp.find(currSum % k) != mp.end() && (i - mp[currSum % k]) >= 2){
                return true;
            }else{
                mp.insert({currSum % k, i});
            }
        }
        return false;
    }
};