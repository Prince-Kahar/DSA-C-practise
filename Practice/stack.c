#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int stack[MAX], top = 0;

void clearScreen()
{
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void push()
{
    if (top == MAX)
        printf("Stack Overflow\n");
    else
    {
        printf("Enter Your Value : ");
        scanf("%d", &stack[++top]);

        printf("%d is inserted Successfully ... \n", stack[top]);
    }
}

void display()
{
    if (top == 0)
        printf("Stack Underflow ... \n");
    else
        for (int i = top; i <= MAX; i--)
            printf("%d\t", stack[i]);
}

void menu()
{
    int choice;
    do
    {

        printf(" ====> Stack Operations <==== \n");
        printf(" 1. Push \n");
        printf(" 2. Pop \n");
        printf(" 3. Peek \n");
        printf(" 4. Display \n");
        printf(" 5. Sorting \n");
        printf(" 6. Searching \n");
        printf(" 7. Exit \n");
        printf("Enter Your Choice (1-7) : ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            clearScreen();
            push();
            break;

        case 2:
            clearScreen();
            // pop();
            break;

        case 3:
            clearScreen();
            // peek();
            break;

        case 4:
            clearScreen();
            display();
            break;

        case 5:
            clearScreen();
            // sorting();
            break;

        case 6:
            clearScreen();
            // searching();
            break;

        case 7:
            clearScreen();
            printf("Exiting ... \n");

        default:
            printf("You Have chhose Wrong Operations ... \n");
            break;
        }
    } while (choice != 7);
}

int main()
{
    clearScreen();
    menu();
    return 0;
}
