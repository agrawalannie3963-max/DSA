class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) {
        int n=matches.size();
        map<int,int>mpp;
        map<int,int>mpp1;
        vector<vector<int>>aux;
        vector<int>ans1;
        vector<int>ans2;
        for(auto i:matches)
        {
            mpp[i[0]]++;
        }
        for(auto j:matches)
        {
            mpp1[j[1]]++;
        }
        for(auto i:mpp)
        {
            if(mpp1.find(i.first)==mpp1.end())
            {
                ans1.push_back(i.first);
            }
        }
        for(auto k:mpp1)
        {
            if(k.second==1)
            {
                ans2.push_back(k.first);
            }
        }
        aux.push_back(ans1);
        aux.push_back(ans2);
        return aux;
         
    }
};