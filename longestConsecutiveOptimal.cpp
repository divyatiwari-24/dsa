#include<iostream>
#include<bits/stdc++.h>
using namespace std;    


//optimal approach
int longestConsecutiveOptimal(vector<int>& nums) {
    unordered_set<int> st(nums.begin(), nums.end());

    int longest = 0;

    for(int x : st) {

        // Start only at the beginning of a sequence
        if(st.find(x - 1) == st.end()) {

            int current = x;
            int count = 1;

            while(st.find(current + 1) != st.end()) {
                current++;
                count++;
            }

            longest = max(longest, count);
        }
    }

    return longest;
}