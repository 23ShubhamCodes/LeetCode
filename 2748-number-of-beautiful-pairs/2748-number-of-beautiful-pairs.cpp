class Solution {
public:
    int gcd_of_two(int a,int b)
    {
        while(b!=0)
        {
            int temp=b;
            b=a%b;
            a=temp;
        }
        return(a);
    } 
    int countBeautifulPairs(vector<int>& nums) 
    {
        int n=nums.size();
        int count=0;
        for(int i=0;i<n;i++)
        {
            int a=nums[i];
            while(a>=10)
                a=a/10;
            for(int j=i+1;j<n;j++)
            {
                int temp=0;
                int b=nums[j];
                while(b>=10)
                    b=b%10;
                if(a>b)
                    temp=gcd(a,b); 
                else
                    temp=gcd(b,a);
                if(temp==1)
                    count++;
            }
        }  
        return(count);  
    }
};