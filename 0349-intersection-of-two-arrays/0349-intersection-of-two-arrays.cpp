class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) 
    {
        vector<int> ans;
        if(nums1.size()<nums2.size())
        {   
            for(int i=0;i<nums1.size();i++)
            {
                auto it=find(ans.begin(),ans.end(),nums1[i]);
                if(it!=ans.end())
                    continue;
                auto it2=find(nums2.begin(),nums2.end(),nums1[i]);
                if(it2!=nums2.end())
                    ans.push_back(*it2);
            }
        }   
        else
        {
            for(int i=0;i<nums2.size();i++)
            {
                auto it=find(ans.begin(),ans.end(),nums2[i]);
                if(it!=ans.end())
                    continue;
                auto it2=find(nums1.begin(),nums1.end(),nums2[i]);
                if(it2!=nums1.end())
                    ans.push_back(*it2);
            }
        } 
        return(ans);
    }
};