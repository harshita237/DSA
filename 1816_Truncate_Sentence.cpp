/*
 * DATE: 28/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/truncate-sentence/description/
 * PROBLEM STATEMENT: A sentence is a list of words that are separated by a single space with no leading or trailing spaces. Given a sentence and an integer k, truncate the sentence so that it contains only the first k words.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION: ( ANY NOTES, IDEAS, NEW TRICKS / THIS WILL HELP IN QUICK REVISION )
 * __________________________________________________
 * In this problem, we are given a sentence and an integer k. The task is to truncate the sentence to contain only the first k words. The approach is to iterate through the characters of the sentence, counting the spaces until we reach k words, and then return the truncated sentence.
 * Weekly Contest 235
 * __________________________________________________
 *
 */

class Solution {
public:
    string truncateSentence(string s, int k) {
        int count=0;
        string t="";
        for (char a:s){
            if (a==' '){
                count++;
                if (count==k){
                    break;
                }
            }
            t=t+a;
        }
        return t;
    }
};