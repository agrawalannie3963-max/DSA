class Solution {
public:
    int longestPalindrome(string s) {
        map<char,int>mpp;
        int n=s.size();
        for(auto i:s)
        {
            mpp[i]++;
        }
        int count=0;
        int flag=1;
        for(auto i:mpp)
        {
            // if(mpp[i.second]%2==0)
            // if(mpp[i.second]%2==0)
            // {
            //     value=mpp[i.second];
            // }
            if(i.second%2==0)
            {
               count=count+i.second;
            }
            if(i.second%2!=0)
            {
                count=count+(i.second-1);
                i.second=1;
            }
            if(i.second==1 && flag==1)
            {
                 count=count+i.second;
                 flag=0;
            }

        }
        return count;
    }
};





























































