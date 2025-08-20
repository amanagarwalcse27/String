//we have to find  the longest palindrome length that can be make from given letters
#include<bits/stdc++.h>
using namespace std;

int longestPalindrome(string s) 
{
    int n = s.size();         // Length of the input string
    int ans = 0;              // Final answer: length of longest palindrome
    int ans1 = 0;             // Sum of all even frequencies and (odd - 1)
    int ans2 = 0;             // Will be set to 1 if any odd frequency is found

    unordered_map<char, int> mp;

    // Step 1: Count frequency of each character
    for(char ch : s)
    {
        mp[ch]++;    
    }

    // Step 2: Iterate through frequencies
    for(auto i : mp)
    {
        if(i.second % 2 == 0)
        {
            // Even frequency characters can be used fully
            ans1 = ans1 + i.second;
        }
        else
        {
            // Odd frequency characters: use (count - 1) part
            ans1 = ans1 + i.second - 1;

            // Mark that we can place one odd character in the center
            ans2 = 1;
        }
    }

    // Step 3: Total length = all even parts + possibly one odd character in center
    ans = ans1 + ans2;

    return ans;
}
