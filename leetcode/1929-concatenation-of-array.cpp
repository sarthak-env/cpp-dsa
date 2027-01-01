// 1929. Concatenation of Array
// Difficulty: Easy
// Topic: Arrays
// URL: https://leetcode.com/problems/concatenation-of-array/

// PROBLEM:
// given an integer array nums of length n, return an array ans
// of length 2n, which is nums followed by nums again

// EXAMPLE:
// Input:  [1, 2, 1]
// Output: [1, 2, 1, 1, 2, 1]
// because ans[i] = nums[i] and ans[i + n] = nums[i]

#include<iostream>
#include<vector>
using namespace std;


class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        
        vector<int>ans;
        int count=nums.size();

        for(int i=0; i<count; i++){
            ans.push_back(nums[i]);
        }

        for(int i=0; i<count; i++){
            ans.push_back(nums[i]);
        }

        return ans;  
    }
};

// APPROACH: Two Passes

// walk through nums twice, adding each element to the end of ans

// example: [1, 2, 1]
// start:              ans = []
// after first loop:   ans = [1, 2, 1]
// after second loop:  ans = [1, 2, 1, 1, 2, 1]

// Time:  O(n), two passes of n elements each
// Space: O(n), ans holds 2n elements