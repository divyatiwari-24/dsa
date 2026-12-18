#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//1st variant: if the target is present in the array (by adding the complement of the target to the set) return yes otherwise no
string twoSum(vector<int>& arr, int target) {
    unordered_set<int> seen;
    for(int i = 0;i< arr.size();i++){
        int needed = target - arr[i];
        if(seen.find(needed) != seen.end()){
            return "Yes";
        }
        else{
            seen.insert(arr[i]);
        }
    }
    return "No";
}

//2nd variant: return indices also
    