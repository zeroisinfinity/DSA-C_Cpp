#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int sudoku_board[9][9] = {
        {5,3,0, 0,7,0, 0,0,0},
        {6,0,0, 1,9,5, 0,0,0},
        {0,9,8, 0,0,0, 0,6,0},

        {8,0,0, 0,6,0, 0,0,3},
        {4,0,0, 8,0,3, 0,0,1},
        {7,0,0, 0,2,0, 0,0,6},

        {0,6,0, 0,0,0, 2,8,0},
        {0,0,0, 4,1,9, 0,0,5},
        {0,0,0, 0,8,0, 0,7,9}
    };


void display(){//b1
      
     printf("\x1b[1;31m----------------------------------------------------- \x1b[0m\n");
     for(int trav = 0 ; trav < 9; trav++){//b2
            for(int iter = 0 ; iter < 9; iter++){//b3
                    printf("\x1b[1;31m| %d | \x1b[0m",sudoku_board[trav][iter]);
            }//b3
            printf("\n");
            printf("\x1b[1;31m----------------------------------------------------- \x1b[0m");
            printf("\n");
    }//b2
      
}//b1


bool valid(int row , int col , int val){//b4
      
      for(int c = 0 ; c < 9 ; c++){//b5
          
          if(sudoku_board[row][c] == val)
              return false;
              
      }//b5 
      
      for(int r = 0 ; r < 9 ; r++){//b5
          
          if(sudoku_board[r][col] == val)
              return false;
              
      }//b5 
      
      int blockrow = row - row%3;
      int blockcol = col - col%3;
      
      for(int br = 0 ; br < 3 ; br++){//b5
          
          for(int bc = 0 ; bc < 3 ; bc++){//b5
          
            if(sudoku_board[blockrow+br][blockcol+bc] == val)
                return false;
              
          }//b5
      return true;    
      }//b5
}//b4

void sudoku(int row , int col ){//b66 

      if(row == 9 && col == 0){//b7
            display();
            exit(0);
      }//b7
      
      else{//b67
          if(!sudoku_board[row][col]){//b6          
            for(int i = 1 ; i <= 9 ; i++){//b8           
                  if(valid(row,col,i)){//b11
                      sudoku_board[row][col] = i;
                      sudoku( col==8 ? row + 1:row , col==8 ? 0:col + 1 );
                      sudoku_board[row][col] = 0;
                  }//b11
                  
            }//b8
            
      }//b6        
      
          else{//b9
                      sudoku( col==8 ? row + 1 : row , col==8 ? 0 : col+1 );
           }//b9
           
    }//b67
    
}//b66

 
int main(){///b1
    //display(sudoku_board);
    sudoku(0,0);
    return 0;
}//b1

