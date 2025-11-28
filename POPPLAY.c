#include <stdio.h>
#include <windows.h>
#include <time.h>
#include <conio.h>

int main()
{
    srand(time(NULL));
    int arr[3][3]={{7,8,9},{4,5,6},{1,2,3}};
    int score=0, lives=3;

    

    while (1)
    {

        int random = rand() % 3;
        int random1 = rand() % 3;
        int n=-1;


        

        system("cls");

        printf("Lives remaining = %d", lives);
        printf("\nScore = %d\n", score);

        printf("+---+---+---+\n");
        printf("|   |   |   |\n");
        printf("+---+---+---+\n");
        printf("|   |   |   |\n");
        printf("+---+---+---+\n");
        printf("|   |   |   |\n");
        printf("+---+---+---+\n");
        
        Sleep(1200);
        
        system("cls");
        
        printf("Lives remaining = %d", lives);
        printf("\nScore = %d\n", score);

        printf("+---+---+---+\n");
        if (random == 0)
        {
            if (random1 == 0)
                printf("| %c |   |   |\n", 'O');
            else if (random1 == 1)
                printf("|   | %c |   |\n", 'O');
            else
                printf("|   |   | %c |\n", 'O');
        }else
            printf("|   |   |   |\n");

        printf("+---+---+---+\n");

        if (random == 1){
            if (random1 == 0)
                printf("| %c |   |   |\n", 'O');
            else if (random1 == 1)
                printf("|   | %c |   |\n", 'O');
            else
                printf("|   |   | %c |\n", 'O');
        }else
            printf("|   |   |   |\n");
        
        printf("+---+---+---+\n");

        if (random == 2){
            if (random1 == 0)
                printf("| %c |   |   |\n", 'O');
            else if (random1 == 1)
                printf("|   | %c |   |\n", 'O');
            else
                printf("|   |   | %c |\n", 'O');
        }else
            printf("|   |   |   |\n");
        
        printf("+---+---+---+\n");

        

        for(int i=0; i<375; i+=10){
            if(_kbhit()){
                n = getch()-'0';
                break;
            }
            Sleep(10);
        }

        if(n==arr[random][random1]){
            score++;
            continue;
        }else{
            lives--;
        }

        if(lives == 0){
            printf("\nGame Over!\n");
            break;
        }

    }

    printf("Final Score = %d", score);
    return 0;
    
}
