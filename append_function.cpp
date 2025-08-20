#include<bits/stdc++.h>
using namespace std;

//The append() function in C++ is used to add characters or strings to the end of an existing string efficiently. 
//It is preferable to += or operator+ when dealing with large strings, as it avoids unnecessary copies. for avoiding tle
//append ke baad result store usme hi krega jisme append kr rhe

//append ka phla argument count hota h 
//append ka dusra argument char jo daalna h

int main() 
{
    //appending another string
    string s1 = "Hello";
    string s2  = "aman";

    s1.append(", World!");  // Efficiently adds ", World!" at the end
    cout << s1 << endl;  // Output: "Hello, World!"

    s1.append(s2);
    cout<<s1<<endl;

    //appending characters multiple times 
    s2.append(3, '!');  // Adds "!!!" to the string
    cout << s2 << endl;  // Output: "Hello!!!"

    //Using append() with Substrings
    string s3 = "Developing";
    string s4 = "Solutions";
    s3.append(s4.substr(0, 4));  // Extracts "Solu" from s2 and appends it
    cout << s3 << endl;  // Output: "DevelopingSolu"




    return 0;
}