#include<bits/stdc++.h>
using namespace std;
 
//integer to string
string convert(double n)
{

    //converts int to string
    string str = to_string(n);


    return str;
}

//string to integer conversion

//converting digit to char 
//eg 8 to char or its ascii then 8 + '0'

//converting char to digit subtract '0' 
//'8' to int is '8' - '0'

int main()
{
    double num;
    cin>>num;

   string s = convert(num);
   cout<<s;
    
    return 0;
}
