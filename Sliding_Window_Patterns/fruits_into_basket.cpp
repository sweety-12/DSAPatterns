904. Fruit Into Baskets
You are visiting a farm that has a single row of fruit trees arranged from left to right. The trees are represented by an integer array fruits where fruits[i] is the type of fruit the ith tree produces.

You want to collect as much fruit as possible. However, the owner has some strict rules that you must follow:

You only have two baskets, and each basket can only hold a single type of fruit. There is no limit on the amount of fruit each basket can hold.
Starting from any tree of your choice, you must pick exactly one fruit from every tree (including the start tree) while moving to the right. The picked fruits must fit in one of your baskets.
Once you reach a tree with fruit that cannot fit in your baskets, you must stop.
Given the integer array fruits, return the maximum number of fruits you can pick.

Example 1:

Input: fruits = [1,2,1]
Output: 3
Explanation: We can pick from all 3 trees.
Example 2:

Input: fruits = [0,1,2,2]
Output: 3
Explanation: We can pick from trees [1,2,2].
If we had started at the first tree, we would only pick from trees [0,1].
Example 3:

Input: fruits = [1,2,3,2,2]
Output: 4
Explanation: We can pick from trees [2,3,2,2].
If we had started at the first tree, we would only pick from trees [1,2].

APPROACH: SLINDING WINDOW+ MAP
TC: O(N) AND SC: O(1)

class Solution {                    //THIS IS MY SOLUTION
public:
    int totalFruit(vector<int>& fruits) {
        
        int n = fruits.size();
        int left =0;
        int total = 0;

        //edge cases
        if(n == 1 || n == 0) return n;

        unordered_map<int, int>mpp;

        for(int right =0; right < n; right++){
            mpp[fruits[right]]++;

            while(mpp.size() > 2){

                mpp[fruits[left]]--;

                if(mpp[fruits[left]] == 0){
                    mpp.erase(fruits[left]);
                }

                left++;
            }

            if(mpp.size() == 2){
                
                total = max(total, right - left + 1);
            }
        }
        if(mpp.size() == 1) return mpp.begin()->second;
        return total;
    }
};

                //BUT AS THE QUESTION RESTRICTS THE BASKET TO 2 HENCE, WE CAN SOLVE LIKE BELOW, WHERE I CAN HANDLE THE EDGE CASES WITH THE MAIN CODE


class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int start = 0, maxLen = 0;
        unordered_map<int, int> basket;

        for (int end = 0; end < fruits.size(); ++end) {
            basket[fruits[end]]++;

            while (basket.size() > 2) {
                basket[fruits[start]]--;
                if (basket[fruits[start]] == 0) {
                    basket.erase(fruits[start]);
                }
                start++;
            }

            maxLen = max(maxLen, end - start + 1);
        }

        return maxLen;
    }
};
