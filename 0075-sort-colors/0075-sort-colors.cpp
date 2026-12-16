class Solution {
public:
    void sortColors(vector<int>& nums) 
    {
        int k=0,j=nums.size()-1;
        for(int i=0;i<=j;i++)    
        {
            if(nums[i]==0)
            {
                nums[i]=nums[k];
                nums[k]=0;
                k++;
            }
            else if(nums[i]==2)
            {
                nums[i]=nums[j];
                nums[j]=2;
                j--;
                i--;
            }
        }
    }
};