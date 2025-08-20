//a string is a panagram if it contains all the 26 letters 
#include<bits/stdc++.h>
using namespace std;

bool checkIfPangram(string s) 
    {
        //idea is in frequenncy array all values are not zero that is atleat one time occur of each character
        int n = s.size();
        if(n < 26)
        {
            return 0;
        }
        //declaring vector of fixed size space complexity O(1)
        vector<int> v(26,0);  //declaring vector of lenth 26 and with intial values 0 in it 
        
        for(char ch : s)   // iterating over the string and storing frequency of each char
        {
            int index = ch - 'a';
            v[index]++;

        }

        for(int i = 0; i < 26;i++)  //traverse over the created array for checking frequency
        {
            if(v[i] == 0)
            {
                return 0;
            }
        }
        
        return 1;
    }