class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int n1=nums2.size();
        unordered_map<int,int>mpp;
        vector<int>aux(n,-1);
        for(int i=0;i<n1;i++)
        {
            mpp[nums2[i]]=i;
        }
        for(int i=0;i<n;i++)
        {
            if(mpp.find(nums1[i])!=mpp.end())
            {
                for(int j=mpp[nums1[i]]+1;j<n1;j++)
                {
                     if(nums2[j]>nums1[i])
                     {
                        
                            aux[i]=nums2[j];
                            break;
                        }

                     }
                }
            }
        return aux;
    }
};