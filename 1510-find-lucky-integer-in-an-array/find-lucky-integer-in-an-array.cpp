class Solution {
public:
    int findLucky(vector<int>& arr) {
        int n=arr.size();
        map<int,int>mpp;
        int max=-1;
        for(int i=0;i<n;i++)
        {
            mpp[arr[i]]++;
        }
        for(int j=0;j<n;j++)
        {
            if(mpp.find(arr[j])!=mpp.end())
            {
                if(arr[j]==mpp[arr[j]])
                {
                    if(arr[j]>max)
                    {
                        max=arr[j];
                    }
                }
            }
        }
        return max;
    }
};