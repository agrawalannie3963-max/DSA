class Solution {
public:
    int maxVowels(string s, int k) {
//         int n=s.size();
//         int count=0;
//         int maxcount=0;
//         string curr_window="";
//         for(int i=0;i<k;i++)
//         {
//             curr_window=curr_window+s[i];
//         }
//         int len1=curr_window.size();
//         for(int m=0;m<len1;m++)
//         {
//             if(curr_window[m]=='a' or curr_window[m]=='e' or curr_window[m]=='i' or curr_window[m]=='o' or curr_window [m]=='u')
//             {
//                 count++;
//             }
//         }
//         if(count>maxcount)
//         {
//             maxcount=count;
//         }
//         for(int j=1;j<=n-k;j++)
//         {
//             int start_window=j;
//             int end_window=(j+k)-1;
//             curr_window=curr_window-s[j-1]+s[end_window];
//             int len=curr_window.size();
//             for(int k=0;k<len;k++)
//             {
//                 if(curr_window[k]=='a' or curr_window[k]=='e' or curr_window[k]=='i' or curr_window[k]=='o' or curr_window[k]=='u')
//                 {
//                     count++;
//                 }
//                 if(count>maxcount)
//                 {
//                     maxcount=count;
//                 }
//             }
//         }
//         return maxcount;
//     }
// };
int n=s.size();
int j=0;
int vowel_count=0;
int len=0;
int maxcount=0;
int i=0;
while(j<n)
{
     if((s[j]=='a')||(s[j]=='e')||(s[j]=='i')||(s[j]=='o')||(s[j]=='u'))
     {
        j++;
        vowel_count++;
        if(vowel_count>maxcount)
        {
            maxcount=vowel_count;
        }
        len++;
     }
     else
     {
        j++;
        len++;
     }
     if(len==k)
     {
        if((s[i]=='a')||(s[i]=='e')||(s[i]=='i')||(s[i]=='o')||(s[i]=='u'))
        {
            vowel_count--;
            i++;
            len--;
        }
        else
        {
            i++;
            len--;
        }
     }
}
     return maxcount;
}
};
   