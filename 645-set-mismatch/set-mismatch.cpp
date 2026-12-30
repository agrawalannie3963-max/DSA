class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n=nums.size();
        map<int,int>mpp;
        vector<int>aux;
        for(auto i:nums)
        {
            mpp[i]++;
        }
        int l=mpp.size();
        for(auto i:mpp)
        {
            if(i.second==2)
            {
               aux.push_back(i.first);
            }
        }
        int j=1;
        for(j=1;j<=n;j++)
        {
            if(mpp.find(j)==mpp.end())
            {
                aux.push_back(j);
            }
        }
        return aux;
    }
};