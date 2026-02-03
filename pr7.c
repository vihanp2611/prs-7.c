#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int mul(int a, int b) {
    return a * b;
}

int divi(int a, int b) {
    return a / b;
}

int mod(int a, int b) {
    return a % b;
}

int main() {
    int choice;
    int num1, num2;

    do {
        printf("\nPress 1 for +");
        printf("\nPress 2 for -");
        printf("\nPress 3 for *");
        printf("\nPress 4 for /");
        printf("\nPress 5 for %%");
        printf("\nPress 0 for the exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 5) {
            printf("Enter the first number: ");
            scanf("%d", &num1);

            printf("Enter the second number: ");
            scanf("%d", &num2);
        }

        switch (choice) {
            case 1:
                printf("Addition of %d and %d is %d\n",
                       num1, num2, add(num1, num2));
                break;

            case 2:
                printf("Subtraction of %d and %d is %d\n",
                       num1, num2, sub(num1, num2));
                break;

            case 3:
                printf("Multiplication of %d and %d is %d\n",
                       num1, num2, mul(num1, num2));
                break;

            case 4:
                printf("Division of %d and %d is %d\n",
                       num1, num2, divi(num1, num2));
                break;

            case 5:
                printf("Modulus of %d and %d is %d\n",
                       num1, num2, mod(num1, num2));
                break;

            case 0:
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 0);

    return 0;
}
//Output
/*

Press 1 for +
Press 2 for -
Press 3 for *
Press 4 for /
Press 5 for %
Press 0 for the exit

Enter your choice: 1
Enter the first number: 34
Enter the second number: 87
Addition of 34 and 87 is 121

Press 1 for +
Press 2 for -
Press 3 for *
Press 4 for /
Press 5 for %
Press 0 for the exit

Enter your choice: 2
Enter the first number: 456
Enter the second number: 098
Subtraction of 456 and 98 is 358

Press 1 for +
Press 2 for -
Press 3 for *
Press 4 for /
Press 5 for %
Press 0 for the exit

Enter your choice: 3
Enter the first number: 4
Enter the second number: 8
Multiplication of 4 and 8 is 32

Press 1 for +
Press 2 for -
Press 3 for *
Press 4 for /
Press 5 for %
Press 0 for the exit

Enter your choice: 4
Enter the first number: 8
Enter the second number: 2
Division of 8 and 2 is 4

Press 1 for +
Press 2 for -
Press 3 for *
Press 4 for /
Press 5 for %
Press 0 for the exit

Enter your choice: 5
Enter the first number: 345
Enter the second number: 2
Modulus of 345 and 2 is 1

Press 1 for +
Press 2 for -
Press 3 for *
Press 4 for /
Press 5 for %
Press 0 for the exit

Enter your choice: 0
*/