class Solution {
public:
    int majorityElement(vector<int>& nums) {
//         int n=nums.size();
//         int count=0;
//         int value=0;
//         for(int i=0;i<n;i++)
//         {
//             if(count==0)
//             {
//                 value=nums[i];
//                 count=1;
//             }
//             else
//             {
//                 if(value==nums[i])
//                 {
//                     count++;
//                 }
//                 else
//                 {
//                     count--;
//                 }
//             }
//         }
//         return value;

//     }
// };
int n=nums.size();
map<int,int>mpp;
int ans=0;
int no=n/2;
for(auto i:nums)
{
    mpp[i]++;
}
for(auto i:mpp)
{
    if(i.second>no)
    {
        ans=i.first;
    }
}
return ans;
    }
};
