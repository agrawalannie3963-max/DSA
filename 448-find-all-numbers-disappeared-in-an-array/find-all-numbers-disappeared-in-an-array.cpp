class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n=nums.size();
        vector<int>aux;
        map<int,int>mpp;
        for(int i=1;i<=n;i++)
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
                aux.push_back(i.first);
            }
        }
        return aux;

            }
};