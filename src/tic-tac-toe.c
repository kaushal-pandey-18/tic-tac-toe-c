#include<stdio.h>
#include<stdlib.h>
#include<time.h>

#define X 'X'
#define O 'O'

int difficulty=0;//1 for normal and 2 for impossible 3 for multiplayer

typedef struct{
    int player;
    int player2;
    int computer;
    int draw;
}score;

score s = {.player = 0,.player2=0,.computer=0,.draw=0};

void input_difficulty();
void clear_screen();//To clear screen after each move
void print_board(char board[3][3]);
int check_win(char board[3][3],char player);
int check_draw(char board[3][3]);
void play_game();
void play_multiplayer();
void player_move(char board[3][3]);
void player2_move(char board[3][3]);
void computer_move(char board[3][3]);

int main(){
    int choice;
    srand(time(NULL));
    input_difficulty();
    do
    {
        if(difficulty == 1 || difficulty == 2)
        play_game();
        if(difficulty == 3)
        play_multiplayer();
        printf("Do you want to continue?(1-Yes/0-No): ");
        scanf("%d",&choice);
    } while (choice == 1);
    
return 0;
}


void play_game(){
    
    char tic[3][3] ={
        {' ',' ',' '},
        {' ',' ',' '},
        {' ',' ',' '}
    };
    print_board(tic);
    // Choose current player randomly
    char current_player = rand() % 2 == 0 ? X : O;
    printf("%c starts the game!\n", current_player);
    while(1){
    if (current_player == X)
    {
        player_move(tic);
        print_board(tic);
        if (check_win(tic,X))
        {
            s.player++;
            print_board(tic);
            break;
        }
        current_player = O;
    }
    else if (current_player == O)
    {
       
        computer_move(tic);
        print_board(tic);
        if (check_win(tic,O))
        {
            s.computer++;
            print_board(tic);
            break;
        }
        current_player = X;
    }
    if (!check_win(tic, X) && !check_win(tic, O) && check_draw(tic))
    {
        s.draw ++;
        print_board(tic);
        break;
    }
}
}

void play_multiplayer(){
    char tic[3][3] ={
        {' ',' ',' '},
        {' ',' ',' '},
        {' ',' ',' '}
    };
    print_board(tic);
    // Choose current player randomly
    char current_player = rand() % 2 == 0 ? X : O;
    printf("%c starts the game!\n", current_player);
    while(1){
    if (current_player == X)
    {
        player_move(tic);
        print_board(tic);
        if (check_win(tic,X))
        {
            s.player++;
            print_board(tic);
            break;
        }
        current_player = O;
    }
    else if (current_player == O)
    {
       
        player2_move(tic);
        print_board(tic);
        if (check_win(tic,O))
        {
            s.player2++;
            print_board(tic);
            break;
        }
        current_player = X;
    }
    if (!check_win(tic, X) && !check_win(tic, O) && check_draw(tic))
    {
        s.draw ++;
        print_board(tic);
        break;
    }
}
}


void player_move(char board[3][3]){
    int row,col;
    do
    {
    printf("Player X's turn.\n");
    printf("Choose row and column you want to fill(1-3): ");
    scanf("%d",&row);
    scanf("%d",&col);
    row --; col --; //Make zero indexed in array
    } while (row<0 || row>2 || col<0 || col>2 || board[row][col]!=' ');
    
   board[row][col] = X;

}

void player2_move(char board[3][3]){
    int row,col;
    do
    {
    printf("Player O's turn.\n");
    printf("Choose row and column you want to fill(1-3): ");
    scanf("%d",&row);
    scanf("%d",&col);
    row --; col --; //Make zero indexed in array
    } while (row<0 || row>2 || col<0 || col>2 || board[row][col]!=' ');
    
   board[row][col] = O;
}

void computer_move(char board[3][3]){
    // 1.IF computer winning immediately
     for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3;j++)
        {
            if (board[i][j] == ' ')
            {
                board[i][j] = O;
                if(check_win(board,O)){
                return;
            }
            board[i][j]= ' ';
            }
        }
    }

    // 2. If player wins immediately, block him
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] == ' ')
            {
                board[i][j] = X;
                if(check_win(board,X)){
                board[i][j] = O;
                return;
            }
            board[i][j]= ' ';
            }
        }
    }

    if (difficulty == 2)
    {
    //3. Keep on center square
        if(board[1][1] == ' '){
                 board[1][1]= O;
                    return;
             }
    //4. Put on corners
             if (board[0][0] == ' ')
             {
                board[0][0] = O;
                return;
             }
             else if (board[0][2] == ' ')
             {
                board[0][2] = O;
                return;
             }
             else if (board[2][0] == ' ')
             {
                board[2][0] = O;
                return;
             }
             else if (board[2][2] == ' ')
             {
                board[2][2] = O;
                return;
             }    
    }
    
    // 5.Keep on first square it sees
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if(board[i][j] == ' '){
                board[i][j]= O;
                return;
            }
        }
    }
}

int check_win(char board[3][3],char player){
    
    for (int i = 0; i < 3; i++)
    {
        // Check if won in row
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player)
        {
            return 1;
        }
        // Check if won in column
         if(board[0][i] == player && board[1][i] == player && board[2][i] == player){
            return 1;
        }
         if((board[0][0] == player && board[1][1] == player && board[2][2] == player) || (board[0][2] == player && board[1][1] == player && board[2][0] == player)){
            return 1;
         }
    }
    return 0;
}

int check_draw(char board[3][3]){
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] == ' ')
            {
                return 0;
            }
        }
    }
    return 1;
}

void print_board(char board[3][3]){
    clear_screen();
    if (difficulty == 1 || difficulty == 2)
    {
        printf("Score - Player X: %d, Computer: %d, Draws:%d\n",s.player,s.computer,s.draw);
    }

    else{
        printf("Score - Player X: %d, Player O: %d, Draws:%d\n",s.player,s.player2,s.draw);
    }
    
    
    printf("TIC-TAC-TOE\n\n");

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf(" %c ",board[i][j]);
            if(j<2){
                printf("|");
            }
        }
        
        if(i<2)
        printf("\n---+---+---");
        printf("\n");
    }
    printf("\n");
}

void input_difficulty(){
    while (1)
    {
        printf("\t\tWelcome to TIC-TAC-TOE Game!!!\n");
        printf("Enter the difficulty level:\n");
        printf("1.Normal(Standard)\n");
        printf("2.IMPOSSIBLE(GOD)\n");
        printf("3.Multiplayer\n");
        scanf("%d",&difficulty);
        if(difficulty != 1 && difficulty !=2 && difficulty !=3){
            printf("\nINCORRECT CHOICE. Enter (1/2/3)!!!\n");
        }else{
            break;
        }
    }
}

void clear_screen(){
    #ifdef _Win32
        system("cls");
    #else
        system("clear");
    #endif
}

