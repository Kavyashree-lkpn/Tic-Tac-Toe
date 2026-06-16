#include<iostream>
#include<string>
using namespace std;
int currentPlayer;
char currentMarker;
char board[3][3]={{'1','2','3'},{'4','5','6'},{'7','8','9'}};
void drawBoard()
{
	cout<<" "<<board[0][0]<<" | "<<board[0][1]<<" | "<<board[0][2]<<"\n";
	cout<<"---|---|---\n";
	cout<<" "<<board[1][0]<<" | "<<board[1][1]<<" | "<<board[1][2]<<"\n";
	cout<<"---|---|---\n";
	cout<<" "<<board[2][0]<<" | "<<board[2][1]<<" | "<<board[2][2]<<"\n";
	cout<<"---|---|---\n"; 
}
bool placemarker(int slot){
	int row=(slot-1)/3;
	int col=(slot-1)%3;
	if(board[row][col]!='X' && board[row][col]!='O')
	{
		board[row][col]=currentMarker;
		return true;
	}
	else{
		return false;
	}
}
int winner()
{
	//rows
	for(int i=0;i<3;i++)
	{
		if(board[i][0]==board[i][1] && board[i][1]==board[i][2])
		     return currentPlayer;
	}
	//cols
	for(int j=0;j<3;j++)
	{
		if(board[0][j]==board[1][j] && board[1][j]==board[2][j])
		     return currentPlayer;
	}
	//diagonal
	if(board[0][0]==board[1][1] && board[1][1]==board[2][2])
	     return currentPlayer;
	if(board[0][2]==board[1][1] && board[1][1]==board[2][0])
	     return currentPlayer;
	return 0;     
}
void swapPlayer_marker()
{
	if(currentMarker=='X')
	{
		currentMarker='O';
	}
	else{
		currentMarker='X';
	}
	if(currentPlayer==1){
		currentPlayer=2;
	}
	else{
		currentPlayer=1;
	}
}
void game()
{
	char m1,m2;
    cout<<"==========================\n";
	cout<<"     TIC TAC TOE  \n";
	cout<<"==========================\n";
	cout<<"Player 1 choose your marker:(X or O) : ";
	cin>>m1;
	cout<<"Player 2 choose your marker:(X or O) : ";
	cin>>m2;
	currentPlayer=1;currentMarker=m1;	
	drawBoard();
	int playerwon;
	for(int i=0;i<9;i++)
	{
		cout<<"It's player "<<currentPlayer<<"'s turn\nEnter your slot : ";
		int slot;
		cin>>slot;
		if(slot<1 || slot>9){
		    cout<<"It is not a valid slot,try again\n";
		    i--;
		    continue;
        }
        if(!placemarker(slot)){
        	cout<<"Slot already occupied!!Try again\n";
        	i--;
        	continue;
		}
		drawBoard();
		playerwon=winner();
		if(playerwon==1)
		{
			cout<<"\nPlayer 1 wins  :)\n";
			break;
		}
		if(playerwon==2)
		{
			cout<<"\nPlayer 2 wins  :)\n";
			break;
		}
		swapPlayer_marker();
		
	}
	if(playerwon==0)
		{
			cout<<"It's a tie\n";
		}
}
int main()
{
    game();
	return 0;	
}
