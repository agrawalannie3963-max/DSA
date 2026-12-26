class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int n=s.size();
        int n1=t.size();
        map<char,char>mpp;
        map<char,char>mpp1;
        int l=mpp.size();
        int l1=mpp1.size();
        if(l!=l1)
        {
            return false;
        }
        for(int i=0;i<n;i++)
        {
            if(mpp.find(s[i])!=mpp.end() && mpp[s[i]]!=t[i])
            {
                return false;
            }
            if(mpp1.find(t[i])!=mpp1.end() && mpp1[t[i]]!=s[i])
            {
                return false;
            }
            mpp[s[i]]=t[i];
            mpp1[t[i]]=s[i];
        }
            return true;
    }
};