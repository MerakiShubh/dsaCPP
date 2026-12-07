#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int, int> mp;

        int currSum=0;
        int count=0;
        mp.insert({0, 1});

        for(int val : nums){
           currSum += val;
           int remainder = ((currSum % k) + k) % k;

           if(mp.find(remainder) != mp.end()){
            count += mp[remainder];
           }

           mp[remainder]++;
        }

        return count;
    }
};