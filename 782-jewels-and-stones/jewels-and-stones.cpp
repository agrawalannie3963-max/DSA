class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
//         int n=jewels.size();
//         int n1=stones.size();
//         map<int,int>mpp;
//         int total=0;
//         for(auto i: stones)
//         {
//             mpp[i-'a']++;
//         }
//         for(int j=0;j<n;j++)
//         {
//             if(mpp.find(jewels[j]-'a')!=mpp.end())
//             {
//                 total=total+(mpp[jewels[j]-'a']);
//             }
//         }
//         return total;
//     }
// };
int n=jewels.size();
int n1=stones.size();
vector<char>aux(256,0);
long long int total=0;
for(int i=0;i<n1;i++)
{
    aux[stones[i]]++;
}
for(int j=0;j<n;j++)
{
   total=total+aux[jewels[j]];
}
return total;
    }
};