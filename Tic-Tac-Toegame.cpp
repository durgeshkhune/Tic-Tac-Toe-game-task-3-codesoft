#include<iostream>
using namespace std;
void displayBoard(char board[3][3]);
bool placeMove(char board[3][3],int row,int col,char player);
bool checkWin(char board[3][3],char player);
bool checkDraw(char board[3][3]);
void resetBoard(char board[3][3]);
int main(){
    char board[3][3];
    resetBoard(board);
    char currentPlayer='X';
    int row,col;
    char playAgain;
    do{
        bool gameOver=false;
        resetBoard(board);
        currentPlayer = 'X';
        while(!gameOver){
            displayBoard(board);
            cout<<" player "<< currentPlayer <<",enter your move(row and column:1-3 1-3):";
            cin>> row >> col;
              

            row--;
            col--;
            if(row < 0 || row > 2 || col < 0 || col >2){
                cout<<"Invalid input.Try again.\n";
                continue;

            }
            if(!placeMove(board,row,col,currentPlayer)){
                cout<< "Cell already occupied! Try again.\n";
                continue;
            }
            if(checkWin(board,currentPlayer)){
                displayBoard(board);
                cout<<"Congratulation player"<<currentPlayer<< " wins!\n";
                gameOver = true;



            }else if(checkDraw(board)){
                displayBoard(board);
                cout<<"It is a draw!\n";
                gameOver=true;

            }else{
                currentPlayer=(currentPlayer=='X')? 'O' : 'X';

            }


            
        }
        cout<<"Do you want to play again?(y/n):";
        cin>>playAgain;

    }while(playAgain=='y' || playAgain=='Y');
    cout<<"Thanks for playing !\n";
    return 0;


}
void displayBoard(char board[3][3]){
    cout<<"\n";
    cout<<" 1    2   3\n";
    for(int i=0; i<3; i++){
        cout<<i + 1 <<" ";
        for(int j=0; j< 3; j++){
            cout<< board[i][j];
            if(j<2)cout<<"  | ";

        }
        cout<< "\n";
        if(i < 2)cout<< "  --------------\n";

    }
    cout<<"\n";

}
bool placeMove(char board[3][3],int row,int col,char player){
    if(board[row][col]==' '){
        board[row][col] =player;
        return true;
    }
    return false;
}
bool checkWin(char board[3][3],char player){
    for(int i=0;i<3;i++){
        if((board[i][0]==player && board[i][1]==player && board[i][2]==player)||
        (board[0][i]==player && board[1][i]==player && board[2][i]==player))
        return true;
    }
    if((board[0][0]==player && board[1][1]==player && board[2][2]==player) ||
(board[0][2]==player && board[1][1]==player && board[2][0]==player))
return true;
  return false;
}
bool checkDraw(char board[3][3]){
    for (int i=0;i<3;i++)
    for(int j=0;j<3;j++)
    if(board[i][j]==' ')
    return false;

    return true;
}
void resetBoard(char board[3][3]){
    for(int i=0;i<3;i++)
    for(int j=0;j<3;j++)
    board[i][j] = ' ';
}