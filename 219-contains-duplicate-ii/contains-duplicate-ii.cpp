class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
//         int n=nums.size();
//         for(int i=0;i<n-1;i++)
//         {
//             for(int j=i+1;j<n;j++)
//             {
//                  if((nums[i]==nums[j])&&(abs(i-j)<=k))
//                  {
//                      return true;
//                  }
//             }
//         }
//         return false;
//     }
// };
// vector<pair<int,int>>duplicate;
// int n=nums.size();
// for(int i=0;i<n;i++)
// {
//     duplicate.push_back({nums[i],i});
// }
// sort(duplicate.begin(),duplicate.end());
// int m=0;
// int count=0;
// while(m<n-1)
// {
//     if((duplicate[m].first==duplicate[m+1].first)&&(abs(duplicate[m].second-duplicate[m+1].second)<=k))
//     {
//          m++;
//          count++;
//     }
//     else
//     {
//         m++;
//     }
// }
// if(count>0)
// {
//     return true;
// }
// return false;
//     }
// };
int n=nums.size();
unordered_map<int,int>mpp;
for(int i=0;i<n;i++)
{
    if(((mpp.find(nums[i])!=mpp.end())&&(abs(mpp[nums[i]]-i)<=k)))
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