// Problem Statement: Given an array, find the second smallest and second largest element in the array. Print ‘-1’ in the event that either of them doesn’t exist.


#include <bits/stdc++.h>
using namespace std;

vector<int> findSecondSmalestAndLargest(vector<int> &v){
    
    //method - 1 with TC - O(N), SC - constant
    
//      vector<int> ans;
     
//     if(v.empty() || v.size() == 1) {
//         ans.push_back(-1);
//         ans.push_back(-1);
//         return ans;
//     }
    
   
//     int currMax = v[0], prevMax = v[0], currMin = v[0], prevMin = v[0];
    
//     for(int &val : v){
//         if(val > currMax){
//             prevMax = currMax;
//             currMax = val;
//         }
        
//          if(val < currMin){
//             prevMin = currMin;
//             currMin = val;
//         }
//     }
     
//   currMax != prevMax ? ans.push_back(prevMax) : ans.push_back(-1);
//   currMin != prevMin ? ans.push_back(prevMin) : ans.push_back(-1);
   
//   return ans;

 //method - 2 with TC - O(Nlog(N)), SC - constant
 
 vector<int> ans;
 
    if(v.empty() || v.size() == 1) {
        ans.push_back(-1);
        ans.push_back(-1);
        return ans;
    }
 
 sort(v.begin(), v.end());
 
 ans.push_back(v[1]);
 
 ans.push_back(v[v.size() - 2]);
 
 
 return ans;

}

int main() {
    
    vector<int> v = {2, 3, 9, 8, 22, 9, 0, 1};
    
    vector<int> ans = findSecondSmalestAndLargest(v);
    
    for(int val : ans){
        cout << val << " ";
    }
  
    return 0;
}
