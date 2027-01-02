class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
//         int n=nums.size();
//         int count=0;
//         for(int i=0;i<n;i++)
//         {
//             for(int j=i+1;j<=n-1;j++)
//             {
//                 if(i<j && nums[i]==nums[j])
//                 {
//                     count++;
//                 }
//             }
//         }
//         return count;
//     }
// };
int n=nums.size();
map<int,int>mpp;
int count=0;
int idx=0;
for(int i=0;i<n;i++)
{
    if(mpp.find(nums[i])==mpp.end())
    {
        mpp[nums[i]]=1;
    }
    else if(mpp.find(nums[i])!=mpp.end())
    {
          count=count+mpp[nums[i]];
          mpp[nums[i]]++;
        }
}
return count;
    }
};