class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mpp;
        for(auto i:nums)
        {
            mpp[i]++;
        }
        int c=0;
        for(int i=0;i<n;i++)
        {
            if(mpp[nums[i]]==1)
            {
                c=nums[i];
                break;
            }
        }
        return c;
        
    }
};