// aggresive cows
#include <bits/stdc++.h>
using namespace std;



bool canbePlaced(vector<int> v, int position){
    int N = 3;
    int prev = v[0];
    N = N - 1;
    for(int i = 1; i<v.size(); i++){

        if(v[i] - prev >= position){
            N--;
            prev = v[i];
        }
          if (N == 0) return true;
    }
   return false;
}

int maximumDistance(vector<int> v){
    long long lo = 0, hi = 1e9;

    while(hi - lo > 1){
        int mid = lo + (hi - lo) / 2;

        if(canbePlaced(v, mid)){
            lo = mid;
        }else{
            hi = mid;
        }
    }
    if(canbePlaced(v, hi)){
        return hi;
    }else{
        return lo;
    }
}

int main() {
    vector<int> v = {1, 2, 4, 8, 9};
    cout << "maxi: " << maximumDistance(v) << endl;
    return 0;
}
