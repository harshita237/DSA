/*
 * DATE: 03/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/keep-multiplying-found-values-by-two/description/?envType=problem-list-v2&envId=arbaks6c
 * PROBLEM STATEMENT: You are given an array of integers nums. You are also given an integer original which is the first number that you will search for in nums.   
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION: ( ANY NOTES, IDEAS, NEW TRICKS / THIS WILL HELP IN QUICK REVISION )
 * __________________________________________________
 * While the original number is found in the array, multiply it by 2 and continue searching for the new value. If the original number is not found, return it as the final value.
 * __________________________________________________
 *
 */

class Solution {
public:
    int findFinalValue(vector<int>& nums, int original) {
        while (original){
            bool flag=false;
            for (int i=0;i<nums.size();i++){
                if (nums[i]==original){
                    original=original*2;
                    flag=true;
                }
            }
            if (flag==false){
                break;
            }
        }
        return original;
    }
};