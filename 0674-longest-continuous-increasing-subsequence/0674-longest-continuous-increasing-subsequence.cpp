class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) 
    {
        int max=1,max2=0;
        for(int i=1;i<nums.size();i++)
        {
            if(nums[i]>nums[i-1])
            {
                max++;
            }
            else
            {
                if(max>max2)
                    max2=max;
                max=1;
            }
        }    
        if(max>max2)
            return(max);
        return(max2);
    }
};