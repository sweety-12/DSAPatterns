//---------------------------------------------------//NEED TO PRACTICE, WAS NOT ABLE TO SOLVE THIS--------------------
Leetcode 862. Shortest Subarray with Sum at Least K

Given an integer array nums and an integer k, return the length of the shortest non-empty subarray of nums with a sum of at least k. If there is no such subarray, return -1.

A subarray is a contiguous part of an array.

Example 1:

Input: nums = [1], k = 1
Output: 1
Example 2:

Input: nums = [1,2], k = 4
Output: -1
Example 3:

Input: nums = [2,-1,2], k = 3
Output: 3

APPRAOCH: Prefix Sum + sliding window
TC: O(n) AND sc: O(n)

//---------------------------------------------------//NEED TO PRACTICE, WAS NOT ABLE TO SOLVE THIS--------------------

class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<long long> prefix_sum(n+1);

        //calculating prefix sum array
        for(int i=0; i<n; i++){
            prefix_sum[i+1] = prefix_sum[i] + nums[i]; 
        }

        vector<int> q(n+1);
        int left =0, right =0;
        int minLength = n+1;

        for(int i=0; i< prefix_sum.size(); i++){
            while(right > left && prefix_sum[i] >= prefix_sum[q[left]]+ k){

                minLength = min(minLength, i - q[left++]);
            }

            while( right > left && prefix_sum[i] <= prefix_sum[q[right - 1]]){
                right--;
            }

            q[right++] = i;
        }

        return minLength <= n ? minLength : -1;
    }
};
