class Solution {
public:
    bool checkIfExist(vector<int>& arr) {
        int n=arr.size();
        map<int,int>mpp;
        for(int i=0;i<n;i++)
        {
            mpp[arr[i]]=i;
        }
        for(int j=0;j<n;j++)
        {
            int f=arr[j]*2;
            if(mpp.find(f)!=mpp.end())
            {
                if(j!=mpp[f])
                {
                    return true;
                }
            }
        }
        return false;
        
    }
};