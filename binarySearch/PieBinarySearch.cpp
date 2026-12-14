#include <bits/stdc++.h>
using namespace std;

/*
N - Number of pie (N >= 1)
F - Friends (F <= 10,000)
Radii - (1<= r <= 10,000)For problems involving decimal answers, such as SPOJ PIE, you generally use a fixed number of binary search iterations (like 100), rather than while (hi - lo > 1), which is meant for integer search.
*/


/*
Our formula is:
\[
\frac{hi-lo}{2^k} \leq 0.001
\]

Substituting:
\[
\frac{3.14159 \times 10^8}{2^k} \leq 0.001
\]

Therefore:
\[
k \geq \log_2\left(\frac{3.14159 \times 10^8}{0.001}\right)
\]

\[
k \geq 38.19
\]
*/
const double PI = acos(-1.0);
bool canDistribute(const vector<double> &pie, int f, double chunk){
    int piece = 0;
   for(int i = 0; i<pie.size(); i++){
        piece += (int)(pie[i] / chunk);

       if(piece >= f){
           return true;
       }
   }

  return false;
}

double distributePie(vector<double> pie, int f){
    double lo = 0, hi = pie[pie.size() - 1];

    // add self
    f = f + 1;
    
    for(int i = 0; i<40; i++){
        double mid = lo + (hi - lo) / 2;

        if(canDistribute(pie, f, mid)){
            lo = mid;
        }else{
            hi = mid;
        }
    }

    return lo;
}

int main() {

     int t;
     cin >> t;
     vector<int> result;

    while(t--){
        //number of pie and number of friend
        int n, f;
        double radius;
        cin >> n >> f;
        vector<double> pie(n);
        for(int i = 0; i<pie.size(); i++){
            cin >> radius;
            pie[i] = PI * radius * radius;
        }

        sort(pie.begin(), pie.end());

        double ans = distributePie(pie, f);

        cout << fixed << setprecision(4) << ans << endl;
    }

    
    return 0;
}
