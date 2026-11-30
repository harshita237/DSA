/*
 * DATE: 30/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/mirror-distance-of-an-integer/description/
 * PROBLEM STATEMENT: The mirror distance of an integer is defined as the absolute difference between the integer and its mirror. The mirror of an integer is obtained by reversing its digits. Given an integer n, return the mirror distance of n.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION: ( ANY NOTES, IDEAS, NEW TRICKS / THIS WILL HELP IN QUICK REVISION )
 * __________________________________________________
 * In this problem, we are given an integer n and we need to calculate its mirror distance. The approach is to reverse the digits of the integer to obtain its mirror and then compute the absolute difference between the original integer and its mirror.
 * Weekly Contest 481
 * __________________________________________________
 *
 */

class Solution {
public:
    int mirrorDistance(int n) {
        int num=n,rev=0;
        while(num>0){
            int d=num%10;
            num=num/10;
            rev=rev*10+d;
        }
        return abs(n-rev);
    }
};