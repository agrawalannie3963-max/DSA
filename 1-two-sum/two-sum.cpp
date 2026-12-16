class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
//         vector<pair<int,int>>sum;
//         int n=nums.size();
//         for(int i=0;i<n;i++)
//         {
//             sum.push_back({nums[i],i});
//         }
//         sort(sum.begin(),sum.end());
//         int m=0;
//         int q=n-1;
//         int idx1=0;
//         int idx2=0;
//         while(m<=q)
//         {
//         if((sum[m].first+sum[q].first)>target)
//         {
//             q--;
//         }
//         else if((sum[m].first+sum[q].first)==target)
//         {
//             idx1=sum[m].second;
//             idx2=sum[q].second;
//             break;
//         }
//         else
//         {
//             m++;
//         }
//         }
//         return{idx1,idx2};

//     }
// };
// int n=nums.size();
// unordered_map<int,int>mpp;
// vector<int>ans;
// for(int i=0;i<n;i++)
// {
//     mpp[nums[i]]=i;
// }
// int value=0;
// for(int i=0;i<n;i++)
// {
//     value=target-nums[i];
//     if(mpp.find(value)!=mpp.end() && mpp[value]!=i)
//     {
//         ans.push_back(i);
//         ans.push_back(mpp[value]);
//         break;
//     }
// }
// return ans;
// }
// };
int n=nums.size();
unordered_map<int,int>mpp;
for(int i=0;i<n;i++)
{
    mpp[nums[i]]=i;
}
int value=0;
for(int i=0;i<n;i++)
{
    value=target-nums[i];
    if(mpp.find(value)!=mpp.end() && mpp[value]!=i)
    {
        return{i,mpp[value]};
    }
}
return {};
}
};