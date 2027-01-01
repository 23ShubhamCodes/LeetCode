class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) 
    {
        map<int,int> mp;
        map<int,int> mp2;
        for(int i=0;i<arr.size();i++)
        {
            mp[arr[i]]++;
        }   
        int index=1; 
        for(auto x:mp)  
        {   
            mp2[x.first]=index;
            index++;
        }
        vector<int> ans;
        for(int i=0;i<arr.size();i++)
        {
            auto it=mp2.find(arr[i]);
            if(it!=mp2.end())
            {
                ans.push_back(it->second);
            }
        }
        return(ans);
    }
};
