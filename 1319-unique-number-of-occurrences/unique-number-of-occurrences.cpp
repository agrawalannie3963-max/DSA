class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        int n=arr.size();
        unordered_map<int,int>mpp;
        set<int>sett;
        for(auto i:arr)
        {
            mpp[i]++;
        }
        for(auto i:mpp)
        {
            if(sett.find(i.second)!=sett.end())
            {
                return false;
            }
            else
            {
            sett.insert(i.second);
            }
        }
        return true;

    }
};