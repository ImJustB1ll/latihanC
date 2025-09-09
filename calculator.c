#include <stdio.h>

int firstNumber, secondNumber, result;
char operators;

int main () {
    char choice;

    do {
        printf("Pilih angka pertama: \n");
        scanf("%d", &firstNumber);

        printf("Pilih angka kedua: \n");
        scanf("%d", &secondNumber);

        printf("Pilih operasi bilangan (+, -, *, /): \n");
        scanf(" %c", &operators);

        switch (operators)
        {
        case '+':
            result = firstNumber + secondNumber;
            printf("%d + %d = %d\n", firstNumber, secondNumber, result);
            break;
        case '-':
            result = firstNumber - secondNumber;
            printf("%d - %d = %d\n", firstNumber, secondNumber, result);
            break;
        case '*':
            result = firstNumber * secondNumber;
            printf("%d * %d = %d\n", firstNumber, secondNumber, result);
            break;
        case '/':
            if (secondNumber != 0)
            {
                result = firstNumber / secondNumber;
                printf("%d / %d = %d\n", firstNumber, secondNumber, result);
            }
            else
            {
                printf("Gabisa dibagi 0 lee");
            }
            break;
        default:
            printf("\nGamau ah\n");
            break;
            return 0;
        }

        printf("\nMau menggunakannya kembali? (y/n): ");
        scanf(" %c", &choice);
    } while (choice == 'y' || choice == 'Y');
    
    printf("Sampai jumpa nanti!");
    return 0;
}