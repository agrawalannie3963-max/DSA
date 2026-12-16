class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
//         int n=nums.size();
//         vector<pair<int,int>>duplicate;
//         for(int i=0;i<n;i++)
//         {
//             duplicate.push_back({nums[i],i});
//         }
//         int m=0;
//         int count=0;
//         while(m<n-1)
//         {
//         if(duplicate[m].first==duplicate[m+1].first)
//         {
//             m++;
//             count++;
//         }
//         else
//         {
//             m++;
//         }
//         }
//         if(count>0)
//         {
//             return true;
//         }
//         return false;
//     }
// };
int n=nums.size();
unordered_map<int,int>mpp;
for(int i=0;i<n;i++)
{
    if(mpp.find(nums[i])!=mpp.end())
    {
        return true;
    }
    else
    {
        mpp[nums[i]]=i;
    }
}
return false;
    }
};