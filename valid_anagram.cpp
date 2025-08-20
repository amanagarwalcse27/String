//given two strings we have to check whether two are anagram of other
//anagram means one string can be made from each other
//for anagram length must be equal for both strings and both contains equal letters

bool isAnagram(string s, string t) 
    {
        //method1 using sorting
        /*
        if(s.size() != t.size()) return 0;

        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        return s == t;
        */
        
      //method2 using two unordered map()  SC = O(n) due to unorderd maps

        //method3 using fixed size character array so that SC = O(1)
        //if frequency character of both are equal they are anagrams of each other
        if(s.size() != t.size()) return 0;  //if length unequal

        vector<int> v1(26,0);  //using fixed size character array
        vector<int> v2(26,0);

        for(char ch1 : s)
        {
            int index1 = ch1 - 'a';
            v1[index1]++;
        }

        for(char ch2 : t)
        {
            int index2 = ch2 - 'a';
            v2[index2]++;
        }
      
      return v1 == v2;
    }

        