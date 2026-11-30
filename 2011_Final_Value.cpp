/*
 * DATE: 22/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/final-value-of-variable-after-performing-operations/description/?envType=problem-list-v2&envId=string
 * PROBLEM STATEMENT: There is a programming language with only four operations and one variable X:
 * ++X and X++ increments the value of the variable X by 1.
 * __________________________________________________
 * 
 * __________________________________________________
 *
 * INSIGHTS GAIN FROM THIS QUESTION: ( ANY NOTES, IDEAS, NEW TRICKS / THIS WILL HELP IN QUICK REVISION )
 * __________________________________________________
 * In this problem, we can iterate through the list of operations and check each operation. If the operation is "X--" or "--X", we decrement the value of X by 1. If the operation is "X++" or "++X", we increment the value of X by 1. Finally, we return the final value of X after performing all operations.
 * Weekly Contest 259
 * __________________________________________________
 *
 */

class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int X=0;
        for (int i=0;i<operations.size();i++){
            if (operations[i]=="X--" || operations[i]=="--X"){
                X=X-1;
            }
            else if (operations[i]=="X++" || operations[i]=="++X"){
                X=X+1;
            }
        }
        return X;
    }
};