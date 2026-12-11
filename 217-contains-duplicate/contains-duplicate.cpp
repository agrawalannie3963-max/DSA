class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int n=nums.size();
        vector<pair<int,int>>duplicate;
        for(int i=0;i<n;i++)
        {
            duplicate.push_back({nums[i],i});
        }
        sort(duplicate.begin(),duplicate.end());
        int m=0;
        int count=0;
        while(m<n-1)
        {
        if(duplicate[m].first==duplicate[m+1].first)
        {
            m++;
            count++;
        }
        else
        {
            m++;
        }
        }
        if(count>0)
        {
            return true;
        }
        return false;
    }
};