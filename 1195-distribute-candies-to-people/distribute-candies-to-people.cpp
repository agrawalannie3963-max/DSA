class Solution {
public:
    vector<int> distributeCandies(int candies, int num_people) {
        vector<int>aux(num_people,0);
        int remaining_candies=candies;
        long long int i=0;
        long long int idx=0;
        while(candies!=0)
        {
            idx=i%num_people;
            if(candies>=i+1)
            {
             candies=candies-(i+1);
             remaining_candies=candies;
             aux[idx]=aux[idx]+(i+1);
              i++;
            }
            else
            {
               aux[idx]=aux[idx]+candies;
                candies=0;
            }
        }
        return aux;
    }
};