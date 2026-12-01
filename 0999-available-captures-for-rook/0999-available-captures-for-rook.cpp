class Solution {
public:
    int numRookCaptures(vector<vector<char>>& board) 
    {
        int count=0,i,j;
        for(i=0;i<8;i++)
        {
            int temp=1;
            for(j=0;j<8;j++)
            {
                if(board[i][j]=='R')
                {
                    temp=0;
                    break;
                }
            }
            if(temp==0)
                break;
        }
        for(int k=i+1;k<8;k++)        //for down side of rook
        {
            if(board[k][j]=='B')
                break;
            if(board[k][j]=='p')
            {
                count++;
                break;
            }
        }
        for(int k=i-1;k>=0;k--)        //for upper side of rook
        {
            if(board[k][j]=='B')
                break;
            if(board[k][j]=='p')
            {
                count++;
                break;
            }
        }
        for(int k=j-1;k>=0;k--)        //for left side of rook
        {
            if(board[i][k]=='B')
                break;
            if(board[i][k]=='p')
            {
                count++;
                break;
            }
        }
        for(int k=j+1;k<8;k++)        //for right side of rook
        {
            if(board[i][k]=='B')
                break;
            if(board[i][k]=='p')
            {
                count++;
                break;
            }
        }
        return(count);

    }
};