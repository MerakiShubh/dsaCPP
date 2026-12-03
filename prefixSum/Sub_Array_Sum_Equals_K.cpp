#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        int n = nums.size();
        int currSum = 0;
        int count = 0;
        mp.insert({0, 0});
        for(int i = 0; i<n; i++){
            currSum += nums[i];
            if(mp.find(currSum - k) != mp.end()){
                count++;
            }
            mp.insert({currSum, i});
        }

        return count;
    }
};