class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
    //     int n=nums.size();
    //     int i=0;
    //     int j=0;
    //     int sum=0;
    //     int count=0;
    //     if(n==1 && nums[j]==k)
    //     {
    //         return nums[j];
    //     }
    //     else if(n==1 && nums[j]!=k)
    //     {
    //         return 0;
    //     }

    //     while(j<n)
    //     {
    //             sum=sum+nums[j];
    //             if(nums[j]==k)
    //             {
    //                 count++;
    //             }
    //             if(sum>k)
    //             {
    //                 sum=sum-nums[i];
    //                 i++;
    //             }
    //             if(sum==k)
    //             {
    //                 count++;
    //             }
    //             j++;

    //         }
    //         return count;

    // }
            

    //     };
//         int n=nums.size();
//         map<int,int>mpp;
//         int j=0;
//         int running_sum=0;
//         int count=0;
//         int max=0;
//         int iwant;
//         for(int j=0;j<n;j++)
//         {
//             if(mpp.find(nums[j])!=mpp.end())
//             {
//                 mpp[nums[j]]++;
//             }
//             else
//             {
                
//                mpp[nums[j]]++;
//             }
//             running_sum=running_sum+nums[j];
//             if(running_sum==k)
//             {
//                 count++;
//             }
//             iwant=running_sum-k;
//             if(mpp.find(iwant)!=mpp.end())
//             {
//                  count=count+mpp[iwant];
//             }
            
//             // if(iwant==0)
//             // {
//             //     count++;
//             // }
//             if(count>max)
//             {
//                 max=count;
//             }
//         }

//         return count;
//     }
// };
int n=nums.size();
int sum=0;
int count=0;
for(int m=0;m<n;m++)
{
    if(nums[m]==k)
    {
        count++;
    }
}
for(int i=0;i<n;i++)
{
    sum=sum+nums[i];
    for(int j=i+1;j<=n-1;j++)
    {
        sum=sum+nums[j];
        if(sum==k)
        {
            count++;
            // sum=0;
            // break;
        }
    }
    sum=0;
}
return count;
    }
};