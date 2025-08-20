//we have to sort the string without sorting function

//without using sort function
string sort(string s)
{
    string ans  = "";
    vector<int> v(26,0);  //char vector for storing each character count
    for(char ch : s)
    {
        int index = ch - 'a';
        v[index]++;
    }
    
    for(int i = 0;i < 26;i++)
    {
        char c = 'a' + i;  //converting character ascii value to character
        ans.append(v[i], c);  // Efficiently append 'v[i]' occurrences of 'c'
    }
    
    return ans;
    
    
}