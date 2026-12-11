class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        int n=ransomNote.size();
        int n1=magazine.size();
        vector<int>freq(26,0);
        for(int i=0;i<n1;i++)
        {
            freq[magazine[i]-'a']++;
        }
        for(int j=0;j<n;j++)
        {
            freq[ransomNote[j]-'a']--;
        }
        for(int k=0;k<26;k++)
        {
            if(freq[k]<0)
            {
                return false;
            }
        }
        return true;
    }
};
            