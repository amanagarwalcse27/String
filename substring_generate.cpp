Approach	                      Loop Condition	                                                          Use Case
Most Common	                     i = 0 to n-1, j = i to n-1	                                            Forward substring (left to right)

Ending Index Based	             i = 0 to n-1, j = 0 to i	                                           Good for reverse or suffix-based tasks

substr() function	             s.substr(i, len)	                                                    len = 1 to n-i inside loop

Character-by-char	             Build manually inside loop	                                             Avoids using substr()


vector<string>  generate_substrings(string s)
{
    vector<string> ans;
    int n = s.size();

    for(int i = 0; i < n;i++)
    {
        string temp = "";    //without using substr so length  calculation avoid 
        for(int j = i; j < n;j++)
        {
            temp += s[j];
        }

        ans.push_back(temp);       
    }

    return ans;
}

int main()
{
    string s;
    cin>> s;

    vector<int> ans = generate_substrings(s);
    for(int i : ans)
    {
        cout<<i<<endl;
    }

    return 0;
}