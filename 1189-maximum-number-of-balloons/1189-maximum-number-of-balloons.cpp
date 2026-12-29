class Solution {
public:
    int maxNumberOfBalloons(string text) 
    {
        std::map<char, int> mp = {
            {'b', 0},
            {'a', 0},
            {'l', 0},
            {'o', 0},
            {'n', 0} };

        for(int i=0;i<text.size();i++)
        {
            auto it=mp.find(text[i]);
            if(it!=mp.end())
                mp[text[i]]++;
        }
        mp['l']=mp['l']/2;
        mp['o']=mp['o']/2;
        int min=INT_MAX;
        for(auto x:mp)
        {
            if(x.second<min)
                min=x.second;
        }   
        if(min==INT_MAX)
            return(0);
        return(min);
    }
};