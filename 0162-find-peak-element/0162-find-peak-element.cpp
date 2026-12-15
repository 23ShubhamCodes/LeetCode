class Solution {
public:
    int findPeakElement(vector<int>& nums) 
    {
        int left=0,right=nums.size()-1;
        int mid=0;
        while(left<right)
        {
            mid=left+(right-left)/2;
            if(nums[mid+1]<nums[mid])
            {
                right=mid;
            }
            else
            {
                left=mid+1;
            }
        }    
        return(left);
    }
};