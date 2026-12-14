class Solution {
public:
    bool isPossible(int len, int target, const vector<int> &nums){
        int sum = 0;
        int i = 0, j = 0;

        while(j<nums.size()){
            sum += nums[j];

            if(j - i + 1 < len){
                j++;
            }else{
                if(sum >= target){
                    return true;
                }
                sum -= nums[i];
                i++;
                j++;
            }
        }
        return false;
    }
    int minSubArrayLen(int target, vector<int>& nums) {
        
        //sliding window TC as O(N)

        // int i = 0, j = 0;
        // int currSum = 0;
        // int minWinSize = INT_MAX;

        // while(j<nums.size()){
        //     currSum += nums[j];

        //     if(currSum < target){
        //         j++;
        //     }else{
        //         while(currSum >= target){
        //             minWinSize = min(minWinSize, j - i +  1);
        //             currSum -= nums[i];
        //             i++;
        //         }
        //         j++;
        //     }
        // }
        // return minWinSize == INT_MAX ? 0 : minWinSize;



        int lo = 0, hi = nums.size();

        if(!isPossible(hi, target, nums)) return 0;

        while(hi - lo > 1){
            int mid = lo + (hi - lo) / 2;

            if(isPossible(mid, target, nums)){
                hi = mid;
            }else{
                lo = mid;
            }
        }

        return hi;
    }
};
