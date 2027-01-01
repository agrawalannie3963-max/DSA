class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++)
        {
            mpp[nums[i]]++;
        }
        int total=0;
        for(auto j:mpp)
        {
            if(j.second==1)
            {
               total=total+j.first;
            }
        }
        return total;
    }
};