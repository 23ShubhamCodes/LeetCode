class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) 
    {
        char a='\0';
        for(int i=0;i<letters.size();i++)
        {
            if(letters[i]>target)
            {
                a=letters[i];
                return(letters[i]);
            }
        }
        return(letters[0]);
    }
};