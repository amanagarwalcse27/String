#include<bits/stdc++.h>
using namespace std;

// two strings are given can we make 1 string to other in any no of rotations clockwise or anticlockwise
//note anagrams and rotation both are different things
//in this question we have to find s2 can be obtained by 
bool isRotated(string& s1, string& s2) 
{
    if (s1.length() != s2.length()) return false;

    string temp = s1 + s1;

    int pos = temp.find(s2);  // position of s2 in temp 
    //find nhi hone pe -1 return krega 

    return pos != -1;         // or return pos >= 0;
}
