#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        
        int sum = 0;
        unordered_map<int, int> mp;
        int maxLen = 0;
        mp.insert({0, -1});
        for(int i = 0; i<nums.size(); i++){
            if (nums[i] == 0)
                sum--;
            else
                sum++;
            if(mp.find(sum) != mp.end()){
                maxLen = max(maxLen, i - mp[sum]);
            }else{
                mp[sum] = i;
            }
        }
        
        return maxLen;
    }
};