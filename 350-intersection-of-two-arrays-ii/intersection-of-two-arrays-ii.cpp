class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
//         int n=nums1.size();
// int n1=nums2.size();
// map<int,int>mpp;
// map<int,int>mpp1;
// vector<int>ans;
// for(auto i:nums1)
// {
//    mpp[i]++;
// }
// for(auto j:nums2)
// {
//     mpp1[j]++;
// }
// if(len1>=len)
// {
// for(auto i:mpp1)
// {
//     int key=i.first;
//     if(mpp.find(key)!=mpp.end())
//     {
//         value=i.second-mpp[i.first];
//         if(i.second>mpp[i.first])
//         {
//         ans.push_back(key);
//         ans.push_back(key);
        
        
//     }
// }
// }
// if(len>len1)
//     {
//         for(auto j:mpp)
//         {
//             int key1=j.first;
//           if(mpp1.find(key1)!=mpp1.end())
//          {
//         //   if(j.second>=mpp1[j.first])
//         //   {
//              ans.push_back(key1);
//             //  j.second=0;
//             //  mpp1[j.first]=0;
//         //   }
//          }
//         }
//     }
int n=nums1.size();
int n1=nums2.size();
vector<int>aux;
map<int,int>mpp;
for(auto i:nums1)
{
    mpp[i]++;
}
for(int j=0;j<n1;j++)
{
    if(mpp.find(nums2[j])!=mpp.end())
    {
        if(mpp[nums2[j]]>=1)
        {
            aux.push_back(nums2[j]);
            mpp[nums2[j]] = mpp[nums2[j]]-1;
        }
    }
}
return aux;
    }
};











