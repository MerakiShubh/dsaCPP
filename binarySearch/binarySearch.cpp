#include <iostream>
#include <vector>
using namespace std;

int binarySearch(const vector<int>& v, int key) {
    int s = 0;
    int e = v.size() - 1;

    while (s <= e) {
        int mid = s + (e - s) / 2;

        if (v[mid] == key) {
            return mid;
        } else if (v[mid] < key) {
            s = mid + 1;
        } else {
            e = mid - 1;
        }
    }

    return -1;
}

int lowerBound(vector<int> v, int element){
    int s = 0;
    int e = v.size() - 1;
    
    while(e - s > 1){
        int mid = s + (e - s) / 2;
        
        if(v[mid] < element){
            s = mid + 1;
        }else{
            e = mid;
        }
    }
    
    if(v[s] >= element){
        return s;
    }else if(v[e] >= element){
        return e;
    }else{
        return -1;
    }
}

int upperBound(vector<int> v, int element){
    int s = 0, e = v.size() - 1;
    
    while(e - s > 1){
        int mid = s + (e - s) / 2;
        if(v[mid] <= element){
            s = mid + 1;
        }else{
            e = mid;
        }
    }
    
    if(v[s] > element){
        return s;
    }else if(v[e] > element){
        return e;
    }else{
        return -1;
    }
}

int main() {
    vector<int> v = {2, 3, 4, 5, 7, 9, 10, 11, 33};

    int index = binarySearch(v, 7);

    if (index != -1)
        cout << "Key found at index: " << index << endl;
    else
        cout << "Key not found" << endl;
        
    int lower = lowerBound(v, 6);
    
    cout << "lower bound is: " << (lower != -1 ? v[lower] : -1) << " index: "  << lower << endl;
    
    int upper = upperBound(v, 3);
    
    cout << "upper bound is: " << (upper != -1 ? v[upper] : -1) << " index: " << upper << endl; 
    
    

    return 0;
}

