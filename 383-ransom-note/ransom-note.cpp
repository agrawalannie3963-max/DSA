class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
//         int n=ransomNote.size();
//         int n1=magazine.size();
//         vector<int>freq(26,0);
//         for(int i=0;i<n1;i++)
//         {
//             freq[magazine[i]-'a']++;
//         }
//         for(int j=0;j<n;j++)
//         {
//             freq[ransomNote[j]-'a']--;
//         }
//         for(int k=0;k<26;k++)
//         {
//             if(freq[k]<0)
//             {
//                 return false;
//             }
//         }
//         return true;
//     }
// };
int n=ransomNote.size();
int n1=magazine.size();
map<char,int>mpp;
map<char,int>mpp1;
for(auto i:ransomNote)
{
    mpp[i]++;
}
for(auto j:magazine)
{
    mpp1[j]++;
}
int i=0;
while(i<n)
{
    // if(mpp.find(magazine[i])!=mpp.end())
    // {
        if(mpp[ransomNote[i]]<=mpp1[ransomNote[i]])
        {
            i++;
        }
        else
        {
            return false;
        }
        // else
        // {
        //     return false;
        // }
        
    // else
    // {
    //     i++;
    // }
}
return true;
    }
};
            