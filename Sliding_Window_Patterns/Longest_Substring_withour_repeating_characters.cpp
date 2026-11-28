3. Longest Substring Without Repeating Characters

Given a string s, find the length of the longest substring without duplicate characters.
Example 1:

Input: s = "abcabcbb"
Output: 3
Explanation: The answer is "abc", with the length of 3. Note that "bca" and "cab" are also correct answers.
Example 2:

Input: s = "bbbbb"
Output: 1
Explanation: The answer is "b", with the length of 1.
Example 3:

Input: s = "pwwkew"
Output: 3
Explanation: The answer is "wke", with the length of 3.
Notice that the answer must be a substring, "pwke" is a subsequence and not a substring.

APPROACH: SLIDING WINDOW                  //CONGRATS !! YOU WERE ABLE TO SOLVE THIS QUESTION ENTIRELY ON YOUR OWN OPTIMIZED VERSION.
TC: O(n) and SC: O(n)

class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int n = s.length();

        //edge case
        if(n == 1 || n == 0) return n;

        unordered_set<int>st;
        int maxLength = 0;

        int i=0;
        int j=0;

        while( i < n && j < n){

            if(i != j && st.count(s[j])){
                int size = st.size();
                maxLength = max(maxLength, size);
                
                while(st.count(s[j])){
                    st.erase(s[i]);
                    i++;
                }
            }
            st.insert(s[j]);
            int size = st.size();
            maxLength = max(maxLength, size);
            j++;
        }
        
        return maxLength;
    }
};
