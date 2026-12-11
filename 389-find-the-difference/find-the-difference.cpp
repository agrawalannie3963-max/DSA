class Solution {
public:
    char findTheDifference(string s, string t) {
        int n=s.size();
        int n1=t.size();
        vector<int>freq(26,0);
        for(int i=0;i<n;i++)
        {
            freq[s[i]-'a']++;
        }
        for(int j=0;j<n1;j++)
        {
            freq[t[j]-'a']--;
        }
        char letter;
        for(int k=0;k<26;k++)
        {
            if(freq[k]<0)
            {
                letter='a'+k;
            }
        }
        return letter;
    }
};