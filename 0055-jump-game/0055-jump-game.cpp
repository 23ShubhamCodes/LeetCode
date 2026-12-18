class Solution {
public:
    bool canJump(vector<int>& nums) 
    {
        int gap=1;
        if(nums.size()==1)
            return(true);
        for(int i=nums.size()-2;i>=0;i--)
        {
            if(nums[i]==0)
                gap++;
            else if(nums[i]>=gap) 
            {
                gap=1;
            }
            else
            {
                gap++;
            }
        }  
        if(gap==1)
            return(true);  
        return(false);
    }
};