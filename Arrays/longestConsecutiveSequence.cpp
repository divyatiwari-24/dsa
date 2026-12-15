#include<iostream>
#include<vector>
#include<unordered_set>
#include<bits/stdc++.h>
using namespace std;

//brute force approach
bool linearSearch(vector<int> nums, int target){
    for(int x:nums){
        if(x==target){
            return true;
        }
    }
    return false;
}

int longestConsecutiveSequenceBrute(vector<int>& nums) {
    int n = nums.size();
    int longest = 0;
    for(int x:nums){
        int count = 1;
        int current = x;
        while(linearSearch(nums, current+1)){
            count++;
            current++;
        }
        longest = max(longest, count);
    }
    return longest;
}


