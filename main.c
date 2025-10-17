#include <stdio.h>

int main(void) {
    int numcars;
    int age;
    int totalcost;
    int menuchoice;
    int carssold = 0;
    int startingcars = 100;
    int totalcars = startingcars;
    int carprice = 10;
    int exit = 0;
    int totalincome = 0;

    printf("Welcome to car sales\n");
    printf("Please enter your age\n");
    scanf("%d", &age);
    while (age>150 || age<0) {
        printf("Age invalid, please enter your age\n");
        scanf("%d", &age);
    }

    while (exit==0) {
        printf("Enter 1 to buy tickets\nEnter 2 to view sales stats\nEnter 3 to exit\n");
        scanf("%d", &menuchoice);
        if (menuchoice==1) {
            if (age < 18) {
                printf("There are %d cars, with the under 18's discount each car costs %d pounds. How many cars would you like?\n", totalcars, carprice/2);
                scanf("%d",&numcars);
                while (numcars>totalcars || numcars<1) {
                    printf("Please enter a valid number of cars (1-%d)\n", totalcars);
                    scanf("%d", &numcars);
                }
                totalcost = numcars * carprice * 0.5;
                totalcars = totalcars - numcars;
                carssold = startingcars - totalcars;
                totalincome = totalincome + totalcost;
                printf("%d cars will cost %d pounds. There are %d cars left.\n", numcars, totalcost, totalcars);
            } else {
                printf("There are %d cars, each car costs %d pounds. How many cars would you like?\n", totalcars, carprice);
                scanf("%d",&numcars);
                while (numcars>totalcars || numcars<0) {
                    printf("Please enter a valid number of cars (0-%d)\n", totalcars);
                    scanf("%d", &numcars);
                }
                totalcost = numcars * carprice;
                totalcars = totalcars - numcars;
                carssold = startingcars - totalcars;
                totalincome = totalincome + totalcost;
                printf("%d cars will cost %d pounds. There are %d cars left.\n", numcars, totalcost, totalcars);
            }
        }
        else if (menuchoice==2) {
            printf("There are %d cars left, so far %d cars have been sold for a total income of %d pounds.\n", totalcars, carssold, totalincome);
        }
        else if (menuchoice==3) {
            printf("Goodbye\n");
            exit = 1;
        }
        else {
            printf("Please enter a valid option\n");
        }
    }


    return 0;
}