class Solution {
public:
    int arrayPairSum(vector<int>& nums) 
    {
        sort(nums.begin(),nums.end());
        int sum=0;
        for(int i=0;i<nums.size();i+=2)
        {
            sum = sum + (nums[i]>nums[i+1] ? nums[i+1] : nums[i]);
        }    
        return(sum);
    }
};