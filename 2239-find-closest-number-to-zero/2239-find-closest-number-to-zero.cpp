class Solution {
public:
    int findClosestNumber(vector<int>& nums) 
    {
        sort(nums.begin(),nums.end());
        int dis=abs(nums[0])-0;
        int num=nums[0];
        for(int i=1;i<nums.size();i++)
        {
            int temp=abs(nums[i])-0;
            if(temp<=dis)
            {
                dis=temp;
                num=nums[i];
            }
        }    
        return(num);
    }
};