class Solution {
public:
    bool isSubsequence(string s, string t) {
        int n=s.size();
        int n1=t.size();
        int i=0;
        int j=0;
        int count=0;
        while(j<n1)
        {
           if(s[i]==t[j])
           {
             i++;
             j++;
             count++;
           }
           else
           {
              j++;
           }
        }
        if(count==n)
        {
            return true;
        }
        return false;
    }
};