/*
create a rock paper scissor game
playeer 1vs player 2(comp)
rock vs paper     paper wins
paper vs scissor    scissor wins
rock vs scissor      rock wins
write a c program to allow to play this game 3 times eith the computer . display the score of the game between player and computer
note: take the name of the player 1 from user and display it during the whole game.

*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int genrateRandomNumber(int n)
{
    srand(time(NULL)); // srand takes seed as a input and define inside stdlib.h
    return rand() % n;
}

int greater(char char1, char char2)
{
    // return 1 if c1>c2 and 0 otherwise, if c1==c2it will return -1
    if (char1 == char2)
    {
        return -1;
    }
    else if ((char1 == 'r') && (char2 == 's'))
    {
        return 1;
    }
    else if ((char2 == 'r') && (char1 == 's'))
    {
        return 0;
    }
    else if ((char1 == 'p') && (char2 == 'r'))
    {
        return 1;
    }
    else if ((char2 == 'p') && (char1 == 'r'))
    {
        return 0;
    }
    else if ((char1 == 's') && (char2 == 'p'))
    {
        return 1;
    }
    else if ((char2 == 's') && (char1 == 'p'))
    {
        return 0;
    }
}
int main()
{
    int playerScore = 0, compScore = 0, temp;
    char playerChar, compChar;
    char dict[] = {'r', 'p', 's'};
    printf("Welcome to the game\n");
    for (int i = 0; i < 3; i++)
    {
        // take player 1 input
        printf("Player 1 turn\n");
        printf("Press 1 for paper\n");
        printf("Press 2 for scissor\n");
        printf("Press 3 for rock\n");
        scanf("%d", &temp);
        getchar();
        playerChar = dict[temp - 1];
        printf("you choose %c\n\n", playerChar);
        // genrate computer input
        printf("Computer  turn\n");
        printf("Press 1 for paper\n");
        printf("Press 2 for scissor\n");
        printf("Press 3 for rock\n");
        temp = genrateRandomNumber(3) + 1;
        compChar = dict[temp - 1];
        printf("computer choose %c\n\n", compChar);

        if (greater(compChar, playerChar) == 1)
        {
            compScore += 1;
            printf("comp won\n\n");
        }
        else if (greater(compChar, playerChar) == -1)
        {
            compScore += 1;
            playerScore -= 1;
            printf("draw\n\n");
        }
        else
        {
            playerScore += 1;
            printf("player won\n\n");
        }
        printf("You: %d\n Computer: %d\n", playerScore, compScore);
    }

    if (playerScore > compScore)
    {
        printf("You win\n");
    }
    else if (playerScore < compScore)
    {
        printf("Computer win\n");
    }
    else
    {
        printf("DRAW");
    }
    return 0;
}
