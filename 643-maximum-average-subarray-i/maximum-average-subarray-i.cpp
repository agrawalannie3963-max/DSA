class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();
        int start_window=0;
        int end_window=0;
        int j=0;
        double maxsum=0;
        for(int i=0;i<k;i++)
        {
            maxsum=maxsum+nums[i];
        }
        double currsum=maxsum;
        for(int j=1;j<=n-k;j++)
        {
            start_window=j;
            end_window=(j+k)-1;
            currsum=currsum-nums[j-1]+nums[end_window];
        currsum=double(currsum);
        if(currsum>maxsum)
        {
            maxsum=currsum;
        }
        }
        return maxsum/k;

    }
};