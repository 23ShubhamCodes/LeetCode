class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) 
    {
        vector<int> st;               //using stack logic
        for(int i=0;i<prices.size();i++)
        {
            while(!st.empty() && prices[st.back()]>=prices[i])
            {
                prices[st.back()]-=prices[i];
                st.pop_back();
            }
            st.push_back(i);
        }
        return(prices);
    }
};