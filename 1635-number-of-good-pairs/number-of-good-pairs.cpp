class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        int n=nums.size();
        int count=0;
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<=n-1;j++)
            {
                if(i<j && nums[i]==nums[j])
                {
                    count++;
                }
            }
        }
        return count;
    }
};