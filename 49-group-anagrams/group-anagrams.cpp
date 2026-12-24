class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n=strs.size();
         unordered_map<string,vector<string>>mpp;
         vector<vector<string>>aux;
         for(int i=0;i<n;i++)
         {
              string s;
              s=strs[i];
              sort(s.begin(),s.end());
              mpp[s].push_back(strs[i]);
         }
         for(auto i:mpp)
         {
             aux.push_back(i.second);
         }
         return aux;
    }
};