class Solution {
public:
    bool lemonadeChange(vector<int>& bills) 
    {
        if(bills[0]==10 || bills[0]==20)
            return(false);
        map<int,int> a;
        a[5]=1;
        for(int i=1;i<bills.size();i++)
        {
            if(bills[i]==5)
                a[5]++;
            else if(bills[i]==10)
            {
                if(a[5]==0)
                    return(false);
                else
                {
                    a[5]-=1;
                    a[10]++;
                }
            }
            else
            {
                if(a[10]>=1 && a[5]>=1)
                {
                    a[10]-=1;
                    a[5]-=1;
                }
                else if(a[10]==0 && a[5]>=3)
                    a[5]-=3;
                else
                    return(false);
            }
        }
        return(true);
    }
};