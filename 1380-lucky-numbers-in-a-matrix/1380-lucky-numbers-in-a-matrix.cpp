class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix)
    {
        int m = matrix.size();
        int n = matrix[0].size();
        map<int,int> mp;
        vector<int> ans;
        for(int i=0;i<m;i++)
        {
            int min=INT_MAX;
            for(int j=0;j<n;j++)
            {
                if(min > matrix[i][j])
                    min=matrix[i][j];
            }
            mp[min]=1;
        } 
        for(int i=0;i<n;i++)
        {
            int max=INT_MIN;
            for(int j=0;j<m;j++)
            {
                if(max < matrix[j][i])
                    max=matrix[j][i];
            }
            mp[max]++;
        }      
        for(auto x: mp)
        { 
            if(x.second>1)
                ans.push_back(x.first);
        }
        return(ans);
    }
};