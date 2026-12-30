class Solution {
public:
    string reformatDate(string date) 
    {
        string ans;
        map<string,string> mp{
            {"Jan","01"},
            {"Feb","02"},
            {"Mar","03"},
            {"Apr","04"},
            {"May","05"},
            {"Jun","06"},
            {"Jul","07"},
            {"Aug","08"},
            {"Sep","09"},
            {"Oct","10"},
            {"Nov","11"}, 
            {"Dec","12"}
        };
        int pos1 = date.find(' ');
        int pos2 = date.find(' ', pos1 + 1);
        ans+=date.substr(pos2+1,4);
        ans+="-";
        string month = date.substr(date.find(' ') + 1, 3);
        ans += mp[month];
        ans += "-";
        int day = stoi(date.substr(0, pos1));
        if(day<10)
            ans+="0";
        ans+=to_string(day);
        return(ans);
   }
};