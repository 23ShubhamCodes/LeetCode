class Solution {
public:
    bool kLengthApart(vector<int>& nums, int k) 
    {
        int i=0,j=0;

        while(i<nums.size())
        {
            if(nums[i]==1 && j==0 && i==nums.size()-1)
            {
                if((i-j-2) < k)
                    return(false);
            }
            if(j==0 && nums[i]==1)
            {
                j=i;
                i++;
                continue;
            }
            if(nums[i]==1)
            {
                if((i-j-1) < k)
                    return(false);
                else
                    j=i;
            }
            i++;
        }    
        return(true);
    }
};