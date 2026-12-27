class Solution {
public:
    bool isHappy(int n) {
        // int n1=n.size();
        int sum=0;
        set<int>stt;
        int rem=0;
        while(n!=1)
        {
            sum=0;
            while(n!=0)
            {
            rem=n%10;
            sum=sum+rem*rem;
            n=n/10;
            }
            n=sum;
            if(stt.find(sum)!=stt.end())
            {
                return false;
            }
            else
            {
                stt.insert(sum);
            }
        }
        return true;
    }
};



            
            

       