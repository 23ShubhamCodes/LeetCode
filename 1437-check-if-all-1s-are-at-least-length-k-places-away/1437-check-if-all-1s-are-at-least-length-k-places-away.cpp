class Solution {
public:
    bool kLengthApart(vector<int>& nums, int k) 
    {
        int i=0,j=-1;
        while(i<nums.size())
        {
            if(j!=-1 && nums[i]==1 && ((i-j-1) < k))
                return(false);
            if(nums[i]==1)
                j=i;
            i++;
        }    
        return(true);
    }
};