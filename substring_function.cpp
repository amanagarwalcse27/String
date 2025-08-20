#include<bits/stdc++.h>
using namespace std;

//substr() function string extract krne ke kaam aata h phla parameter konsa index se string extract krna hota h ,
//dusra parameter optional hota h jo ki btata h kitni length ki string extract krni h
int main() 
{
    string str = "Hello, World!";
    
    string sub1 = str.substr(7);  // Extracts "World!"
    string sub2 = str.substr(0, 5); // Extracts "Hello"
    
    cout << "First substring: " << sub1 << endl;
    cout << "Second substring: " << sub2 << endl;
    
    return 0;
}
