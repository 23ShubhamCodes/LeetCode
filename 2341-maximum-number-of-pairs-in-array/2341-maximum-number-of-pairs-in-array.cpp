class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) 
    {
        map<int,int> mp;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]++;
        }    
        int count_pair=0;
        int left_overs=0;
        for(auto x:mp)
        {
            int temp=x.second/2;
            count_pair+=temp;
            x.second=x.second%2;
            left_overs+=x.second;
        }
        vector<int> ans;
        ans.push_back(count_pair);
        ans.push_back(left_overs);
        return(ans);
    }
};