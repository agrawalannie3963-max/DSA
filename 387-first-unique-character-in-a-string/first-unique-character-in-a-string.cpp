class Solution {
public:
    int firstUniqChar(string s) {
        int n=s.size();
        map<char,int>mpp;
        for(auto i:s)
        {
            mpp[i]++;
        }
        // int store=0;
        // int j=0;
        // while(j<n)
        // {
        //     if(mpp[s[j]]==1)
        //     {
        //        store=j;
        //        break;
        //     }
        //     else
        //     {
        //         j++;
        //     }
        // }
        // return store;
        // if(store==0)
        // {
        //     return -1;
        // }
        for(int i=0;i<n;i++)
        {
            if (mpp[s[i]] == 1)
            return i;
        }
        return -1;
    }
};