class Solution {
public:
    int findClosestNumber(vector<int>& nums) 
    {
        int dis = abs(nums[0]);
        int num = nums[0];

        for(int i = 1; i < nums.size(); i++)
        {
            int temp = abs(nums[i]);

            if(temp < dis)
            {
                dis = temp;
                num = nums[i];
            }
            else if(temp == dis)
            {
                num = max(num, nums[i]);
            }
        }
        return num;
    }
};