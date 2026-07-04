#include <bits/stdc++.h>
using namespace std;

// int countAnagrmas(string &txt, string &pat){
    
//     if(txt.length() == 0 || pat.length() == 0) return 0;
//     if(pat.length() > txt.length()) return 0;
    
//     vector<int> freqPat(26);
//     vector<int> freqWin(26);
//     int count = 0,  k = pat.size();
//     for(char c : pat) freqPat[c - 'a']++;
//     for(int i = 0; i<k; i++) freqWin[txt[i] - 'a']++;
    
//     if(freqPat == freqWin) count++;
    
//     for(int i = k; i<txt.size(); i++){
//         freqWin[txt[i] - 'a']++;
//         freqWin[txt[i - k] - 'a']--;
        
//         if(freqWin == freqPat) count++;
//     }
//     return count; 
// }

int countAnagrmas(string &txt, string &pat){
    if(txt.empty() || pat.empty()) return 0;
    if(pat.length() == 0 || txt.length() == 0) return 0;
    
    unordered_map <char, int> freqPat;
    unordered_map <char, int> freqWin;
    
    int k = pat.size();
    int count = 0;
    
    for(char c : pat) freqPat[c]++;
    for(int i = 0; i<k; i++) freqWin[txt[i]]++;
    
    if(freqPat == freqWin) count++;
    
    for(int i = k; i<txt.size(); i++){
        freqPat[txt[i]]++;
        freqPat[txt[i - k]]--;
        
        if(freqPat == freqWin) count++;
    }
    
    return count;
}

int main() {
    string txt = "aabaabaa";
    string pat = "aaba";
    
    
    cout << countAnagrmas(txt, pat) << endl;
    return 0;
}
