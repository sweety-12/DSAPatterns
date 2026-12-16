LEETCODE 567. Permutation in String

Given two strings s1 and s2, return true if s2 contains a permutation of s1, or false otherwise.

In other words, return true if one of s1's permutations is the substring of s2.

 

Example 1:

Input: s1 = "ab", s2 = "eidbaooo"
Output: true
Explanation: s2 contains one permutation of s1 ("ba").
Example 2:

Input: s1 = "ab", s2 = "eidboaoo"
Output: false

APPROACH: SLIDING WINDOW 
TC: O(n) and SC: O(1)
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        
        if(s1.length() > s2.length()) return false;

        unordered_map<char, int> count1;
        unordered_map<char, int> count2;

        for(int i = 0; i< s1.length(); i++){
            count1[s1[i]]++;
            count2[s2[i]]++;
        }

        if(count1 == count2) return true;

        int left =0;
        for(int right = s1.length(); right < s2.length(); right++){
            count2[s2[right]]++;
            count2[s2[left]]--;

            if(count2[s2[left]] == 0){
                count2.erase(s2[left]);
            }

            left++;

            if(count1 == count2) return true;
        }

        return false;
    }
};
