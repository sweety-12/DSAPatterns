438. Find All Anagrams in a String
Given two strings s and p, return an array of all the start indices of p's anagrams in s. You may return the answer in any order.

Example 1:

Input: s = "cbaebabacd", p = "abc"
Output: [0,6]
Explanation:
The substring with start index = 0 is "cba", which is an anagram of "abc".
The substring with start index = 6 is "bac", which is an anagram of "abc".
Example 2:

Input: s = "abab", p = "ab"
Output: [0,1,2]
Explanation:
The substring with start index = 0 is "ab", which is an anagram of "ab".
The substring with start index = 1 is "ba", which is an anagram of "ab".
The substring with start index = 2 is "ab", which is an anagram of "ab".

APPROACH: SLIDING WINDOW + UNORDERED_MAP
TC: O(n) and SC: O(1)<- COULD BE MAX 26 ALPHABETS

class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
         if(s.length() < p.length()) return {};

        unordered_map<char, int> count1;
        unordered_map<char, int> count2;

        vector<int>ans;

        for(int i = 0; i< p.length(); i++){
            count1[p[i]]++;
            count2[s[i]]++;
        }

        if(count1 == count2) ans.push_back(0);

        int left =0;
        for(int right = p.length(); right < s.length(); right++){
            count2[s[right]]++;
            count2[s[left]]--;

            if(count2[s[left]] == 0){
                count2.erase(s[left]);
            }

            left++;

            if(count1 == count2) {
                ans.push_back(left);
            }
        }

        return ans;
    }
};



