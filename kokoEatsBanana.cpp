class Solution {
public:
    // bool canEat(vector<int> v, int speed, int h){

    //    for(int i = 0; i<v.size(); i++){
    //         int remain = v[i];

    //         while(remain>0){
    //             remain = remain - speed;
    //             h--;
    //             if(h < 0)return false;
    //         }
      
    //    }
    //    return true;
    // }
     bool canEat(vector<int>& piles, int speed, int h) {

        long long hours = 0;

        for (int i = 0; i < piles.size(); i++) {

            hours += (piles[i] + speed - 1) / speed;

            if (hours > h) {
                return false;
            }
        }

        return true;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.begin(), piles.end());


        int lo = 0, hi = piles[piles.size() - 1];

        while(hi - lo > 1){
            int mid = lo + (hi - lo) / 2;

            if(canEat(piles, mid, h)){
                hi = mid;
            }else{
                lo = mid;
            }
        }
        return hi;
    }
};
