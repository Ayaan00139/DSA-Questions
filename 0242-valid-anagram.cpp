"""
242. Valid Anagram

    Given two strings s and t, return true if t is an anagram of s, and false otherwise.

Example 1:
Input: s = "anagram", t = "nagaram"
Output: true

Example 2:
Input: s = "rat", t = "car"
Output: false

"""

class Solution {
public:
    bool isAnagram(string s, string t) {
        """
        runtime=0ms...
        """
        int array[26]={0};
        int temp=0;
        if (s.size()!=t.size())
            return false;
        for (int i=0; i<s.size();i++){
            temp=s[i]-97;
            array[temp]=array[temp]+1;
        }
        for (int i=0; i<t.size();i++){
            temp=t[i]-97;
            array[temp]--;
        }
        for (int i=0; i<26; i++){
            if (array[i]!=0)
                return false;
        }
        return true;



        """
        runtime=5ms...
        """
        // if (s.size()!=t.size())
        //     return false;
        // sort(s.begin(), s.end());
        // sort(t.begin(), t.end());
        // int result;
        // result=s.compare(t);
        // if (result!=0)
        //     return false;
        // return true;
    }
};