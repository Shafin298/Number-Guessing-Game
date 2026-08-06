#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()

{

 
    printf("Welcome to the world of Guessing numbers\n");
    char play_again;
    int valid_input;
    do{
    
    int random,guess;
    int num_of_guess=0;
   
    srand(time(NULL));
    random=rand()%1000 +1;


    do{
        printf("Please enter your guess:");
     
        if(scanf("%d",&guess) != 1) {
        printf("Invalid input! Please enter a number.\n");
        while(getchar() != '\n'); 
        continue;
        }
       

        num_of_guess++;

        if(guess<random){
        printf("Guess a larger number.\n");
            

           
        }
        else if(guess>random){
             printf("Guess a smaller number.\n");
        }
        else{
             printf("Congratulation !!!You have successfully guessed the number in %d attemps\n",num_of_guess);
        }
        }while(guess!=random);

       
  do{
      
        printf("Play again? (y/n): ");
        scanf(" %c", &play_again);  
        while(getchar() != '\n');
        if(play_again != 'y' && play_again != 'Y' && play_again != 'n' && play_again != 'N') {
                    
        printf("Please enter only 'y' or 'n'\n");
                valid_input = 0;  
            } else {
                valid_input = 1; 
            }
        } while(valid_input == 0); 
      
    }while(play_again == 'y' || play_again == 'Y');


         printf("\nBye Bye,Thanks for playing.");
        printf("\nDeveloped by: Shafin Chowdhury");





    return 0;
}