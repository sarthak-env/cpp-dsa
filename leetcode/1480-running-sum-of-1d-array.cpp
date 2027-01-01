// 1480. Running Sum of 1d Array
// Difficulty: Easy
// Topic: Arrays, Prefix Sum
// URL: https://leetcode.com/problems/running-sum-of-1d-array/

// PROBLEM:
// given an integer array nums, return an array where each
// element is the sum of nums from index 0 up to that index

// EXAMPLE:
// Input:  [1, 2, 3, 4]
// Output: [1, 3, 6, 10]
// because [1, 1+2, 1+2+3, 1+2+3+4]

#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int count=nums.size();
        vector<int>runningSum(count);

        runningSum[0]=nums[0];
        for(int i=1; i<count; i++){
            runningSum[i]=runningSum[i-1]+nums[i];
        }
        return runningSum;

        
    }
};

// APPROACH: Prefix Sum

// reuse the previous total instead of adding from the start every time

// example: [1, 2, 3, 4]
// start:   runningSum = [1, 0, 0, 0]
// i = 1:   runningSum = [1, 3, 0, 0]
// i = 2:   runningSum = [1, 3, 6, 0]
// i = 3:   runningSum = [1, 3, 6, 10]

// Time:  O(n), one pass
// Space: O(n), for the result array