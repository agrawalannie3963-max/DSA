class Solution {
public:
    bool isAnagram(string s, string t) {
//         int n=s.size();
//         int n1=t.size();
//         vector<int>freq(26,0);
//         vector<int>freq1(26,0);
//         for(int i=0;i<n1;i++)
//         {
//             freq[t[i]-'a']++;
//         }
//         for(int j=0;j<n;j++)
//         {
//            freq[s[j]-'a']--;
//         }
//         for(int m=0;m<n;m++)
//         {
//             freq1[s[m]-'a']++;
//         }
//         for(int q=0;q<n1;q++)
//         {
//             freq1[t[q]-'a']--;
//         }
//         for(int k=0;k<26;k++)
//         {
//             if(freq[k]>0 or freq1[k]>0)
//             {
//                 return false;
//             }
//         }
//         return true;
//     }
// };

int n=s.size();
int n1=t.size();
unordered_map<char,int>mpp;
unordered_map<char,int>mpp1;
for(auto i:s)
{
    mpp[i]++;

}
for(auto j:t)
{
    mpp1[j]++;
}
int l=mpp.size();
int l1=mpp1.size();
if(l!=l1)
{
    return false;
}
else
{
    for(int i=0;i<n;i++)
    {
    if(mpp[s[i]]!=mpp1[s[i]])
    {
         return false;
    }
}
}
return true;
}
    };
