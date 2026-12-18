// #include <bits/stdc++.h>
// using namespace std;

// void moveZeroes(vector<int>& nums) {
//     int j = -1;

//     // Find the first zero
//     for (int i = 0; i < nums.size(); i++) {
//         if (nums[i] == 0) {
//             j = i;
//             break;
//         }
//     }

//     // No zero found
//     if (j == -1)
//         return;

//     // Find non-zero elements and swap them with the zero at j
//     for (int i = j + 1; i < nums.size(); i++) {
//         if (nums[i] != 0) {
//             swap(nums[i], nums[j]);
//             j++;
//         }
//     }
// }

// int main() {
//     vector<int> nums = {1, 0, 2, 3, 0, 4, 0, 1};

//     moveZeroes(nums);

//     for (int num : nums) {
//         cout << num << " ";
//     }

//     return 0;
// }


// void moveZerosBrute(vector<int>& arr){
//     vector<int> temp;
//     //Store all the non-zero elements in the temp array
//     for(int i =0;i<arr.size();i++){
//         if(arr[i]!=0){
//             temp.push_back(arr[i]);
//         }
//     }
//     //Copy all the non-zero elements back
//     for(int i =0;i<temp.size();i++){
//         arr[i] = temp[i];
//     }
//     //Fill the remaining elements with 0
//     for(int i = temp.size();i<arr.size();i++){
//         arr[i] = 0;
//     }
// }

#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int moveZeroesToEnd(vector<int>& nums){
    int j = -1;
    for(int i = 0;i<nums.size();i++){
        if(nums[i]==0){
            j=i;
            break;
        }
    }
    if(j==-1)return 0;
    for(int i =j+1;i<nums.size();i++){
        if(nums[i]!= 0){
            swap(nums[i],nums[j]);
            j++;
        }
    }
}
