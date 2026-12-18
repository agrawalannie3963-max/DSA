class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
//         int n=nums1.size();
//         int n1=nums2.size();
//         int i=0;
//         int j=0;
//         int count=0;
//         vector<int>aux;
//         sort(nums1.begin(),nums1.end());
//         sort(nums2.begin(),nums2.end());
//         while(i<n)
//         {
//             int j=0;
//             while(j<n1)
//             {
//                 if(nums1[i]==nums2[j])
//                 {
//                     if((count>0)&&(aux.back()!=nums1[i]))
//                     {
//                       aux.push_back(nums1[i]);
//                       count++;
//                       break;
//                     }
//                     else if(count==0)
//                     {
//                         aux.push_back(nums1[i]);
//                         count++;
//                         break;
//                     }
//                     else
//                     {
//                         break;
//                     }
//                 }
//                 else
//                 {
//                     j++;
//                 }

//             }
//             i++;
//         }
//         return aux;
            
//     }
// };


// int n=nums1.size();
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
// for(auto i:mpp)
// {
//     if(i.first==mpp1[i.second])
//     {
//         ans.push_back(i);
//     }
// }
// return ans;
// }
// };
// int n=nums1.size();
// int n1=nums2.size();
// map<int,int>mpp;
// map<int,int>mpp1;
// vector<int>ans;
// for(auto i:nums1)
// {
//     mpp[i]++;
// }
// for(auto j:nums2)
// {
//     mpp1[j]++;
// }
// int len=mpp.size();
// int len1=mpp1.size();
// if(len1>=len)
// {
// for(auto i:mpp1)
// {
//     int key=i.first;
//     if(mpp.find(key)!=mpp.end())
//     {
//         // if(i.second>=mpp[i.first])
//         // {
//         ans.push_back(key);
//         // i.second=0;
//         // mpp[i.first]=0;
        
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
// return ans;
//     }
// };
int n=nums1.size();
int n1=nums2.size();
vector<int>aux;
map<int,int>mpp;
for(int i=0;i<n;i++)
{
    mpp[nums1[i]]=1;
}
for(int j=0;j<n1;j++)
{
   if(mpp.find(nums2[j])!=mpp.end())
   {
     if(mpp[nums2[j]]==1)
     {
       aux.push_back(nums2[j]);
       mpp[nums2[j]]=0;
     }
   }
}
return aux;
    }
};











