#include <stdio.h>
#include <stdlib.h> 
void printboard();
int checkwinner();
char board[] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9'};
int main()

{
  char player1[50] = {};
  char player2[50] = {};
  int input, turn = 0, status = -1;
  printf("enter the player1 name=");
  scanf("%s", player1);
  printf("enter the player2 name=");
  scanf("%s", player2);
  while (status == -1)
  {
    printboard();
    char mark = (turn % 2 == 0) ? 'x' : 'o';
    printf("\n %s, enter a number to place your mark: ", (turn % 2 == 0) ? player1 : player2);
    scanf("%d", &input);
    if (input < 1 || input > 9 || board[input] == 'x' || board[input] == 'o')
    {
      printf("invalid number");
      continue;
    }
    board[input] = mark;
    printboard();
    turn++;
  
   int result = checkwinner();
    
    if (result ==1){
      printboard();
      printf("the winner is %s.", (turn % 2 == 1) ? player1 : player2);
      break;
   } else if (result==0){
    printboard();
      printf("draw");
      break;
    }

  }  

  return 0;
}

void printboard()
{
  system("cls");
  printf("\n\n");
  printf("tick tac toe game \n");
  printf("      |         |      \n");
  printf("  %c   | %c       | %c    \n", board[1], board[2], board[3]);
  printf("______|_________|______\n");
  printf("      |         |      \n");
  printf("  %c   |    %c    | %c    \n", board[4], board[5], board[6]);
  printf("______|_________|______\n");
  printf("      |         |      \n");
  printf("  %c   |  %c      |  %c   \n", board[7], board[8], board[9]);
  printf("      |         |      \n");
}
int checkwinner(){

    if(board[1]==board[2] && board[2]==board[3]){
        return 1;
    }
    if(board[1]==board[4] && board[4]==board[7]){
        return 1;
    }
    if(board[7]==board[8] && board[8]==board[9]){
        return 1;
    }
    if(board[3]==board[6] && board[6]==board[9]){
        return 1;
    }
    if(board[1]==board[5] && board[5]==board[9]){
        return 1;
    }
    if(board[3]==board[5] && board[5]==board[7]){
        return 1;
    }
    if(board[2]==board[5] && board[5]==board[8]){
        return 1;
    }
    if(board[4]==board[5] && board[5]==board[6]){
        return 1;
    }

    int count=0;
    for (int i = 1; i <=9; i++)
    {
        if(board[i]=='x' || board[i]=='o'){
            count++;
        }
    }
    
    if(count==9){
        return 0;
    }
    return -1;
}