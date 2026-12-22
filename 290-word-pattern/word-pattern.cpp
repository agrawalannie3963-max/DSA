class Solution {
public:
    bool wordPattern(string pattern, string s) {
        int n=pattern.size();
        int n1=s.size();
        vector<string>aux;
        map<char,int>char2_idx;
        map<string,int>word2_idx;
        int i=0;
        int j=i;
        while(j<n1)
        {
          if(s[j+1]==' '  || j==n1-1)
          {
             aux.push_back(s.substr(i,j-i+1));
             j++;
             i=j+1;
             
          }
          else
          {
            j++;
          }
        }
        int l=pattern.size();
        int l1=aux.size();
        int n2=aux.size();
        if(l!=l1)
        {
            return false;
        }
        if(l==l1)
        {
            for(int i=0;i<l;i++)
            {
                // if(char2_idx.find(pattern[i])!=char2_idx.end())
                // {
                    if(char2_idx[pattern[i]]!=word2_idx[aux[i]])
                    {
                        return false;
                    }

                char2_idx[pattern[i]]=i+1;
                word2_idx[aux[i]]=i+1;
            }
             
        }
        return true;
    }
};
