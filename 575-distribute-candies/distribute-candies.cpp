class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n=candyType.size();
        sort(candyType.begin(),candyType.end());
        int i=0;
        int j=i+1;
        int count=1;
        int eat=n/2;
        while(j<n)
        {
        if(candyType[i]!=candyType[j])
        {
            count++;
            i++;
            j++;
        }
        else
        {
            i++;
            j++;
        }
        }
        if(count==eat)
        {
          return eat;
        }
        else if(count>eat)
        {
            return eat;
        }
        else
        {
           return count;
        }
        

    }
};