class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mpp;
        int max=0;
        int count=0;
        for(auto i:nums)
        {
            mpp[i]++;
        }
        for(auto i:mpp)
        {
            if(mpp.find(i.first-1)==mpp.end())
            {
                int j=0;
                 count=0;
                while(mpp.find(i.first+j)!=mpp.end())
                {
                    j++;
                    count++;
                }
            }
            if(count>max)
            {
                max=count;
           
            }
       }
        return max;
    }
};