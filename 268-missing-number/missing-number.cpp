class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        map<int,int>mpp;
        for(int i=0;i<=n;i++)
        {
            mpp[i]=0;
        }
        for(auto i:nums)
        {
            mpp[i]++;
        }
        for(auto i:mpp)
        {
            if(i.second==0)
            {
                return i.first;
            }
        }
        return 0;
    }
};