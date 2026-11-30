/*
 * DATE: 29/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/count-items-matching-a-rule/description/?envType=problem-list-v2&envId=string
 * PROBLEM STATEMENT: You are given an array items, where each items[i] = [typei, colori, namei] describes the type, color, and name of the ith item. You are also given a rule represented by two strings, ruleKey and ruleValue.
 * The ith item is said to match the rule if one of the following is true: Return the number of items that match the given rule.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION: ( ANY NOTES, IDEAS, NEW TRICKS / THIS WILL HELP IN QUICK REVISION )
 * __________________________________________________
 * we are given an array of items and a rule represented by two strings. The task is to count the number of items that match the given rule based on the specified key and value. The approach is to iterate through the items and check if the corresponding attribute matches the rule value, incrementing the count for each match.
 * Weekly Contest 230
 * __________________________________________________
 *
 */

class Solution {
public:
    int countMatches(vector<vector<string>>& items, string ruleKey, string ruleValue) {
        int count=0;
        for (int i=0;i<items.size();i++){
                if ((ruleKey=="type" && ruleValue==items[i][0]) || (ruleKey == "color" && ruleValue == items[i][1]) || (ruleKey == "name" and ruleValue == items[i][2])){
                    count++;
                }
        }
        return count;
    }
};