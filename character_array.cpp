//declaring character array of size 26 for lower characters have space complexity O(1)
//sample question checking anagram
//ascii value  A to Z(capital letters is 65 to 90) and for small letters is 97 to 122


#include<bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v(26,0);
    string s;
    cin>>s;

    for(char ch : s)   // iterating over the string and storing frequency of each char
    {
        int index = ch - 'a';
        v[index]++;
    }

    for(int i = 0; i < 26;i++)  //traverse over the created array for checking frequency of characters
    {
        if(v[i] == 0)
        {
            return 0;
        }
    }

    return 0;
}