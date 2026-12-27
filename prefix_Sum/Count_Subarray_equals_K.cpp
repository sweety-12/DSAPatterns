560. Subarray Sum Equals K
Solved
Medium
Topics
premium lock icon
Companies
Hint
Given an array of integers nums and an integer k, return the total number of subarrays whose sum equals to k.

A subarray is a contiguous non-empty sequence of elements within an array.

 

Example 1:

Input: nums = [1,1,1], k = 2
Output: 2
Example 2:

Input: nums = [1,2,3], k = 3
Output: 2
 

Constraints:

1 <= nums.length <= 2 * 104
-1000 <= nums[i] <= 1000
-107 <= k <= 107


BRUTE FORCE:
TC: O(N^2) and sc: o(n)

int subarray_sum(vector<int>arr, int k){
  int n = arr.size();
  int total = 0;

  for(int i =0; i<n; i++){
     int sum =0;
        for(int j =i; j<n; j++){
          sum += arr[j];

          if(sum == k)   total++;
        }
  }
return total;

}


OPTIMIZED APPROACH:   USING PREFIX SUM + HASH MAP
TC: O(n) and SC: O(n)

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        
        unordered_map<int, int> mp;

        int sum =0, ans =0;
        mp[sum] = 1;

        for(auto it : nums){
            sum += it;
            
            int find = sum - k;
            if(mp.find(find) != mp.end()){
                ans += mp[find];
            }

            mp[sum]++;
        }

        return ans;
    }
};

