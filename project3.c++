#include <iostream>
using namespace std;

char board[3][3];
char player = 'X';

void initializeBoard()
{
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            board[i][j] = ' ';
        }
    }
}

void displayBoard()
{
    cout << "\n";
    for(int i = 0; i < 3; i++)
    {
        cout << " " << board[i][0] << " | " << board[i][1] << " | " << board[i][2] << endl;

        if(i < 2)
            cout << "---|---|---" << endl;
    }
    cout << "\n";
}

bool checkWin()
{    for(int i = 0; i < 3; i++)
    {
        if(board[i][0] == player &&
           board[i][1] == player &&
           board[i][2] == player)
            return true;
    }
    for(int i = 0; i < 3; i++)
    {
        if(board[0][i] == player &&
           board[1][i] == player &&
           board[2][i] == player)
            return true;
    }
    if(board[0][0] == player &&
       board[1][1] == player &&
       board[2][2] == player)
        return true;
    if(board[0][2] == player &&
       board[1][1] == player &&
       board[2][0] == player)
        return true;
    return false;
}

bool checkDraw()
{
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            if(board[i][j] == ' ')
                return false;
        }
    }
    return true;
}

void makeMove()
{
    int row, col;
    cout << "Player " << player << endl;
    cout << "Enter row (1-3): ";
    cin >> row;
    cout << "Enter column (1-3): ";
    cin >> col;
    row--;
    col--;
    if(row >= 0 && row < 3 &&
       col >= 0 && col < 3 &&
       board[row][col] == ' ')
    {
        board[row][col] = player;
    }
    else
    {
        cout << "Invalid Move! Try Again.\n";
        makeMove();
    }
}
void switchPlayer()
{
    if(player == 'X')
        player = 'O';
    else
        player = 'X';
}

int main()
{
    char choice;

    do
    {
        initializeBoard();
        player = 'X';
        while(true)
        {
            displayBoard();
            makeMove();

            if(checkWin())
            {
                displayBoard();
                cout << "Player " << player << " Wins!\n";
                break;
            }

            if(checkDraw())
            {
                displayBoard();
                cout << "Game Draw!\n";
                break;
            }

            switchPlayer();
        }

        cout << "you want to Play Again ? (Y/N): ";
        cin >> choice;

    } while(choice == 'Y' || choice == 'y');

    cout << "Thanks for Playing!\n";

    return 0;
}