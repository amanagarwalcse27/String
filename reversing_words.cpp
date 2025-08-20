#include<bits/stdc++.h>
using namespace std;


string reverseWords(string s) 
{
        int n = s.size();         // Get the size of the input string
        string ans;               // Final answer string to store reversed words

    // 1. Reverse the entire string to get words in reverse order
     reverse(s.begin(), s.end());
      // e.g., "the sky is blue" → "eulb si yks eht"

    for (int i = 0; i < n; i++) 
   {
      string word = "";     // To store the current word

    // 2. Skip spaces and extract word
       while (i < n && s[i] != ' ') 
       {
        word += s[i];     // Append characters to the word
        i++;              // Move to next character
        }

    // 3. Reverse the individual word to fix its characters
    reverse(word.begin(), word.end());
    // e.g., "eulb" → "blue"

    // 4. Add the reversed word to final answer (with a space)
    if (word.size() > 0) 
    {
        ans += " " + word;
    }
}

// 5. Return final string, skipping leading space using substr(1)
return ans.substr(1);
}

int main()
{
    
}