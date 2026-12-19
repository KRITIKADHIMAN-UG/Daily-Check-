class Solution {
public:
    bool validTicTacToe(vector<string>& board) { 
        int countx = 0, count0 = 0;

        for(int i=0; i<3; i++)
        {
            for(int j=0; j<3; j++)
            {
                if(board[i][j] == 'O')
                count0++;
                else if(board[i][j] == 'X')
                countx++;
            }
        }

        int found = 0, found2 = 0;

        if(board[0][0] != ' ' && board[0][0] == board[0][1] && board[0][1] == board[0][2])
        {
            if(board[0][0] == 'X')
            found++;
            else
            found2++;
        }

        if(board[1][0] != ' ' && board[1][0] == board[1][1] && board[1][1] == board[1][2])
        {
            if(board[1][0] == 'X')
            found++;
            else
            found2++;
        }

        if(board[2][0] != ' ' && board[2][0] == board[2][1] && board[2][1] == board[2][2])
        {
            if(board[2][0] == 'X')
            found++;
            else
            found2++;
        }

        if(board[0][1] != ' ' && board[0][1] == board[1][1] && board[1][1] == board[2][1])
        {
            if(board[0][1] == 'X')
            found++;
            else
            found2++;
        }

        if(board[0][0] != ' ' && board[0][0] == board[1][0] && board[1][0] == board[2][0])
        {
            if(board[0][0] == 'X')
            found++;
            else
            found2++;
        }

        if(board[0][2] != ' ' && board[0][2] == board[1][2] && board[1][2] == board[2][2])
        {
            if(board[0][2] == 'X')
            found++;
            else
            found2++;
        }

         if(board[0][0] != ' ' && board[0][0] == board[1][1] && board[1][1] == board[2][2])
        {
            if(board[0][0] == 'X')
            found++;
            else
            found2++;
        }

         if(board[0][2] != ' ' && board[0][2] == board[1][1] && board[1][1] == board[2][0])
        {
            if(board[0][2] == 'X')
            found++;
            else
            found2++;
        }
       
        if(count0 > countx)
        return false;

        if(found && found2)
        return false;

        if(abs(count0 - countx) > 1)
        return false;

        if(found && countx <= count0)
        return false;

        if(found2 && count0 != countx)
        return false;


        return true;
        
    }
};