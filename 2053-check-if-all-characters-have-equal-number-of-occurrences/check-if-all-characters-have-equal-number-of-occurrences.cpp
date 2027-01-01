class Solution {
public:
    bool areOccurrencesEqual(string s) {
        int n=s.size();
        unordered_map<int,int>mpp;
        int value=0;
        int idx=0;
        for(auto i:s)
        {
            mpp[i-'a']++;
        }
        int m=0;
        int j=s[m]-'a';
        idx=mpp[j];
        int l=mpp.size();
        int k=1;
        while(k<n)
        {
            if(mpp[s[k]-'a']==idx)
            {
                k++;
            }
            else
            {
                return false;
            }
        }
        return true;
        
    }
};