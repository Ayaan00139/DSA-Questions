"""
557. Reverse Words in a String III

    Given a string s, reverse the order of characters in each word within a sentence while still preserving whitespace and initial word order.

Example 1:
Input:string s = "Let's take LeetCode contest";
Output: "s'teL ekat edoCteeL tsetnoc"

Example 2:
Input:string s = "Mr Ding";
Output: "rM gniD"

"""





class Solution {
public:
    string reverseWords(string s) {
        int spaces=0;
        // count the spaces/number of words
        for (int i=0; i<s.size();i++)
        {
            if (s[i]==32)
            {
                spaces++;
            }
        }
        // find the first space.
        int last_space, first_space;
        first_space=0;
        last_space=s.find(" ");
        // then after the reverse of every word, find the next space.
        for (int i=0;i<=spaces;i++){
            if (last_space==-1)
                reverse(s.begin()+first_space, s.end());
            else
                reverse(s.begin()+first_space, s.begin()+last_space);
            first_space=last_space+1;
            last_space=s.find(" ", last_space+1);
        }
        return s;
    }
};