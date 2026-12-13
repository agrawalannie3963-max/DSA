class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int sum=0;
        int i=0;
        int x=0;
        while(i<n-1)
        {
                x=min(nums[i],nums[i+1]);
                sum=sum+x;
                i=i+2;
        }
        return sum;
    }
};

            
        