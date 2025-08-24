#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    printf("🎉Welcome to BAK3R slotter machine!🎉\n\n");
    int funds = 0;
    printf("Enter how much you want to put on your account: ");
    scanf("%d", &funds);

    char *strs[] = {"🍋", "💎", "7️⃣"};
    int bet = 0;
    int retry = 1;
    
    while (retry)
    {
        printf("Your account balance: %d\n", funds);

        printf("Enter how much you want to bet: ");
        scanf("%d", &bet);
        getchar();

        srand(time(NULL));
        int n1 = rand() % 3;
        int n2 = rand() % 3;
        int n3 = rand() % 3;
        char choice;

        if (bet == 0 || funds == 0)
        {
            printf("Not enough funds!\n");
            return 0;
        }
        
        printf("%s %s %s\n", &strs[n1][0], &strs[n2][0], &strs[n3][0]);

        if (strs[n1] == strs[n2] && strs[n2] == strs[n3])
        {
            funds -= bet;
            printf("🎉Jackpot🎉\n");
            bet = bet * 2;
            funds += bet;
            printf("current funds: %d\n", funds);
            printf("Do you want to play again (Y/N)\n");
            scanf("%c", &choice);

        } else if (strs[n1] == strs[n2] || strs[n1] == strs[n3] || strs[n2] == strs[n3])
        {
            funds -= bet;
            printf("🎉bing bing bing🎉\n");
            bet = bet * 1.2;
            funds += bet;
            printf("current funds: %d\n", funds);
            printf("Do you want to play again (Y/N)\n");
            scanf("%c", &choice);

        } else
        {
            funds -= bet;
            printf("Good luck next time!😕\n");
            printf("current funds: %d\n", funds);
            printf("Do you want to play again (Y/N)\n");
            scanf("%c", &choice);
        }

        if (choice == 'y' || choice == 'Y')
        {
            retry = 1;
        } else if(choice == 'n' || choice == 'N')
        {
            retry = 0;
        }
        if (retry == 0)
        {
            return 0;
        }
    }
}