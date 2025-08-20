#include<bits/stdc++.h>
using namespace std;

int main()
{
    //declaring string
    string s1 = "HELLO";
    cout<<s1;

    string str;
    cin>>str;
    cout<<str;

    //accessing character of a string
     cout<<"\n"<<s1[2];

    //adding character to end
    //method1 using push_baCK
    //push_back adds only one character to string or character array , TC = O(1)
    s1.push_back('a');
    s1.push_back('b');

    //method2 using + symbol
    string st = s1 + 'a';
    cout<<st;

    s1.pop_back();
    cout<<"\n"<<s1;
    cout<<endl;

    //reading string with inputs or adding line
    string s3;
    cin.ignore();  // Clears the newline character left by `cin >> str`
    getline(cin,s3);
    cout<<s3<<endl;

    //using escape character in string statement ,it prints the immediate character as it is without checking it 
    //to print string you are "good"
    string s4 = "you are a \"good\" boy";
    cout <<s4;

    //finding size without direct size function
    int size = 0;
    int i =0;
    while(s1[size] != '\0')
    {
        size++;
    }

    
    cout<<endl;
    cout<<size;


 
    return 0;

}