class Solution {
public:
    long long zeroFilledSubarray(vector<int>& nums) {
        int n=nums.size();
        int i=0;
        int j=i;
        long long int count=0;
        long long int no=0;
        while(j<n)
        {
            while(j<n && nums[j]==0)
            {
              count++;
              j++;
            }
            no=no+(count*(count+1))/2;
            
             j++;
            count=0;
        }
        return no;
    }
};