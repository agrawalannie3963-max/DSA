class Solution {
public:
    int totalFruit(vector<int>& fruits) {
//         int n=fruits.size();
//         sort(fruits.begin(),fruits.end());
//         int basket1=0;
//         int basket1_count=0;
//         int basket2=0;
//         int basket2_count=0;
//         int i=0;
//         while(i<n)
//         {
//             if(fruits[i]==fruits[i+1] && i==0)
//             {
//                 basket1=fruits[i];
                
//             }
//             // else
//             // {
//             //     i++;
//             // }
//             if(fruits[i]==basket1 && i>0)
//             {
//                basket1_count++;
//             }
//             else
//             {
//                 basket2=fruits[i];
                
//             }
//             if(fruits[i]==basket2 && i>0)
//             {
//                 basket2_count++;
//             }
//             i++;
//         }
//         return(basket1_count+basket2_count);
//     }
// };

// int n=fruits.size();
// int basket1=fruits[0];
// int basket2=-1;
// int basket1_count=1;
// int basket2_count=0;
// int i=0;
// int j=1;
// int len=0;
// int count=0;
// int max=0;
// while(j<n)
// {
//     if(fruits[j]==basket1)
//     {
//         basket1_count++;
//         j++;
//     }
//     else if(basket==-1||fruit[j]==basket2)
//     {
//         basket2=fruits[j];
//         basket2_count++;
//         j++;
//     }
//     if((basket1_count+basket2_count)>max)
//     {
//         max=basket1_count+basket2_count;
//     }
//     if(j<n && fruits[j]!=basket1 && fruits[j]!=basket2)
//     {
//         while(basket1_count>0 || basket2_count>0)
//         {
//         if(fruits[i]==basket1)
//         {
//             basket1_count--;
//             i++;
//         }
//         else if(fruits[i]==basket2)
//         {
//             basket2_count--;
//             i++;
//         }
//         }
//     }
//             if(basket1_count==0)
//             {
//                 basket1=fruits[j];
//                 basket1_count=1;
//             }
//             else
//             {
//                 basket2=fruits[j];
//                 basket2_count=1;
//             }
//         j++;
            
//         }
//         if((basket1_count+basket2_count)>max)
//     {
//         max=basket1_count+basket2_count;
//     }
//     return max;
// }
//     };
// int n=fruits.size();
// map<int,int>mpp;
// int max=0;
// int i=0;
// int j=0;
// for(j=0;j<n;j++)
// {
//     mpp[fruits[j]]++;
    
//     int l=mpp.size();
//     if(l>2)
//     {
           
//             mpp[fruits[i]]--;
//             if(mpp[fruits[i]]==0)
//             {
//                 mpp.erase(fruits[i]);
//             }
//            i++;
//     }
//     int len=j-i+1;
//     if(len>max)
//     {
//         max=len;
//     }

// }
// return max;
//     }
// };
int n=fruits.size();
int basket1=-1;
int basket2=-1;
int basket1_count=0;
int basket2_count=0;
int i=0;
int j=0;
int max=0;
while(j<n)
{
    if(basket1==-1 || fruits[j]==basket1)
    {
        basket1=fruits[j];
        basket1_count++;
    }
    else if(basket2==-1 || fruits[j]==basket2)
    {
        basket2=fruits[j];
        basket2_count++;
    }
    // if((basket1_count+basket2_count)>max)
    // {
    //     max=basket1_count+basket2_count;
    // }
    else
    {
        while(basket1_count>0 && basket2_count>0)
        {
            if(fruits[i]==basket1)
            {
                basket1_count--;
            }
            else
            {
                basket2_count--;
            }
            i++;

        }
        if(basket1_count==0)
        {
           basket1=fruits[j];
           basket1_count=1;
        }
        else
        {
            basket2=fruits[j];
            basket2_count=1;
        }
    }
        j++;
        if((basket1_count+basket2_count)>max)
        {
            max=basket1_count+basket2_count;
        }
    }
        return max;
        
    }
};