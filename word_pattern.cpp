#include<bits/stdc++.h>
using namespace std;

bool wordPattern(string pattern, string s) 
    {
        //one to one mapping between char and string
        unordered_map<char,string> mp1;  // char to string mapping
unordered_map<string,char> mp2;   //string to char mapping
vector<string> temp;  //to store extract  words from s

int n = pattern.size();
int m = s.size();

// split words into temp
for(int i = 0; i < m; i++) 
{
    string word = "";
    while(i < m && s[i] != ' ') 
    {
        word += s[i];
        i++;
    }
    temp.push_back(word);
}

if(temp.size() != pattern.size()) return false;

for(int i = 0; i < n; i++) 
{
    if(mp1.find(pattern[i]) != mp1.end() && mp1[pattern[i]] != temp[i]) return false;  //char to word or string mapping
    if(mp2.find(temp[i]) != mp2.end() && mp2[temp[i]] != pattern[i]) return false; //string to char mapping

    mp1[pattern[i]] = temp[i];
    mp2[temp[i]] = pattern[i];
}

return true;
}