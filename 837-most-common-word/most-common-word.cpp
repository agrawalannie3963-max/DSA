class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        int n=paragraph.size();
        map<string,int>mpp;
        string word ="";
        for(int j=0;j<=n;j++)
        {
            if(j<n && isalpha((unsigned char)paragraph[j]))
            {
                word+=tolower((unsigned char)paragraph[j]);
            }
            else if(word!="")
            {
                mpp[word]++;
                word="";
            }
        }
        int max=0;
        string output="";
         unordered_set<string>ban(banned.begin(),banned.end());
        for(auto i:mpp)
        { 
            if(ban.find(i.first)==ban.end())
            {
               if(i.second>max)
               {
                  max=i.second;
                  output=i.first;
               }
            }
        }
        return output;
    }
};