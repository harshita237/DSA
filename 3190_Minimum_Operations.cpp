/*
 * DATE: 01/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/find-minimum-operations-to-make-all-elements-divisible-by-three/
 * PROBLEM STATEMENT: Given an array of integers, find the minimum number of operations to make all elements divisible by 3.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION: ( ANY NOTES, IDEAS, NEW TRICKS / THIS WILL HELP IN QUICK REVISION )
 * __________________________________________________
 * If an element is not divisible by 3, we need to perform an operation on it. The minimum number of operations required is equal to the count of elements that are not divisible by 3.
 * Biweekly Contest 133
 * __________________________________________________
 *
 */

class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int count=0;
        for (int i=0;i<nums.size();i++){
            if (nums[i]%3!=0){
                count++;
            }
        }
        return count;
    }
};