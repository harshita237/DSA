/*
 * DATE: 02/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/max-consecutive-ones/description/?envType=problem-list-v2&envId=arbaks6c
 * PROBLEM STATEMENT: Given a binary array nums, return the maximum number of consecutive 1's in the array.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION: ( ANY NOTES, IDEAS, NEW TRICKS / THIS WILL HELP IN QUICK REVISION )
 * __________________________________________________
 * If the current element is 1, increment the count of consecutive ones. If the current element is 0, reset the count to 0. Keep track of the maximum count encountered during the iteration.
 * __________________________________________________
 *
 */

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int max=0,count=0;
        for (int i=0;i<nums.size();i++){
            if (nums[i]==1){
                count++;
                if (count>max){
                    max=count;
                }
            }
            else{
                count=0;
            }
        }
        return max;
    }
};