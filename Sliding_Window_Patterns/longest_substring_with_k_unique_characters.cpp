GFG: Longest Substring with K Uniques
You are given a string s consisting only lowercase alphabets and an integer k. Your task is to find the length of the longest substring that contains exactly k distinct characters.

Note : If no such substring exists, return -1. 

Examples:

Input: s = "aabacbebebe", k = 3
Output: 7
Explanation: The longest substring with exactly 3 distinct characters is "cbebebe", which includes 'c', 'b', and 'e'.
Input: s = "aaaa", k = 2
Output: -1
Explanation: There's no substring with 2 distinct characters.
Input: s = "aabaaab", k = 2
Output: 7
Explanation: The entire string "aabaaab" has exactly 2 unique characters 'a' and 'b', making it the longest valid substring.
Constraints:

1 ≤ s.size() ≤ 105
1 ≤ k ≤ 26


APPOACH: SLIDING WINDOW + MAP
TC: O(N) AND SC: O(K)

class Solution {
  public:
    int longestKSubstr(string &s, int k) {
        // code here
        
        //STEPS
        //Use map for unique charcaters and their frequency
        //using sliding window appraoch
        //expand case : expand until the number of characters = k in set
        //shrink case : if the number of charhaters in set is > k then start shrinking

        //shrink case:
        //if the size of map is greater than k than we found the probable ans store it somewhere
        //and are shrinking until the map[i] != 0 means until the frequency of i inside map is not 0.
        //and if the frequency become 0, remove that element from map
        
        int n = s.length();
        unordered_map<char, int>mpp;
        
        int left =0;
        int longest = -1;
        
        for(int right = 0; right < n; right++){
            
            //expand
            mpp[s[right]]++;
            
            //shrink 
            while(mpp.size() > k){
                mpp[s[left]]--;
                
                if(mpp[s[left]] == 0){
                    mpp.erase(s[left]);
                }
                
                left++;
            }
            
            if(mpp.size() == k){
                longest = max(longest, right - left +1);
            }
        }
        
        return longest;
    }
};
