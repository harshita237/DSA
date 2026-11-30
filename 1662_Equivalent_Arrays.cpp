/*
 * DATE: 23/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/check-if-two-string-arrays-are-equivalent/description/?envType=problem-list-v2&envId=string 
 * PROBLEM STATEMENT: Given two string arrays word1 and word2, return true if the two arrays represent the same string, and false otherwise.

A string is represented by an array if the array elements concatenated in order forms the string.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION: ( ANY NOTES, IDEAS, NEW TRICKS / THIS WILL HELP IN QUICK REVISION )
 * __________________________________________________
 * In this problem, we are given two string arrays and we need to check if they represent the same string when concatenated. The approach is to concatenate all the strings in each array and then compare the resulting strings for equality.
 * Weekly Contest 216
 * __________________________________________________
 *
 */

class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        string w1="",w2="";
        for (int i=0;i<word1.size();i++){
            w1=w1+word1[i];
        }
        for (int i=0;i<word2.size();i++){
            w2=w2+word2[i];
        }
        return w1==w2;
    }
};