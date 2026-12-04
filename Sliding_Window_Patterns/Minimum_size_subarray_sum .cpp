209. Minimum Size Subarray Sum

Given an array of positive integers nums and a positive integer target, return the minimal length of a subarray whose sum is greater than or equal to target. If there is no such subarray, return 0 instead.

Example 1:

Input: target = 7, nums = [2,3,1,2,4,3]
Output: 2
Explanation: The subarray [4,3] has the minimal length under the problem constraint.
Example 2:

Input: target = 4, nums = [1,4,4]
Output: 1
Example 3:

Input: target = 11, nums = [1,1,1,1,1,1,1,1]
Output: 0

APPROACH : VARIABLE SIZE SLIDING WINDOW (NORMAL SLIDING APPROACH)         
TC: O(n) and SC: O(1)



class Solution {                                                // SOLVED BY OWN
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        
        int minLength = INT_MAX;
        int i =0;   //for shrink
        // int j =0;   //for expand
        int sum =0;
        for(int j =0 ;j <nums.size(); j++){

            //if not then keep expanding
            sum += nums[j];

            //probable ans
            while(sum >= target){
                minLength = min(minLength, j-i+1);
                sum -= nums[i];
                i++;
            }
        }
        if(minLength == INT_MAX) return 0;
        return minLength;

    }
};
