#include <stdio.h>

// Function declarations
//AKANKSHA PRASAD
//ERP NO. 10124
void add();
void subtract();
void multiply();
void divide();

int main() {
    int choice;

    printf("\n===== MINI CALCULATOR =====\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            add();
            break;
        case 2:
            subtract();
            break;
        case 3:
            multiply();
            break;
        case 4:
            divide();
            break;
        case 5:
            printf("\nThank you for using the calculator.\n");
            break;
        default:
            printf("\nInvalid choice! Please try again.\n");
    }
      return 0;
}


    

// Function definitions

void add() {
    float a, b;
    printf("\nEnter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("Result = %.2f\n", a + b);
}

void subtract() {
    float a, b;
    printf("\nEnter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("Result = %.2f\n", a - b);
}

void multiply() {
    float a, b;
    printf("\nEnter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("Result = %.2f\n", a * b);
}

void divide() {
    float a, b;
    printf("\nEnter two numbers: ");
    scanf("%f %f", &a, &b);

    if (b == 0) {
        printf("Error! Division by zero is not allowed.\n");
    } else {
        printf("Result = %.2f\n", a / b);
    }
}

//OUTPUT
 
//===== MINI CALCULATOR =====
// 1. Addition
// 2. Subtraction
// 3. Multiplication
// 4. Division
// 5. Exit
// Enter your choice: 1

// Enter two numbers: 3 7
// Result = 10.00

// ===== MINI CALCULATOR =====
// 1. Addition
// 2. Subtraction
// 3. Multiplication
// 4. Division
// 5. Exit
// Enter your choice: 2

// Enter two numbers: 5 8
// Result = -3.00

// ===== MINI CALCULATOR =====
// 1. Addition
// 2. Subtraction
// 3. Multiplication
// 4. Division
// 5. Exit
// Enter your choice: 3

// Enter two numbers: 6 9
// Result = 54.00

// ===== MINI CALCULATOR =====
// 1. Addition
// 2. Subtraction
// 3. Multiplication
// 4. Division
// 5. Exit
//Enter your choice: 4

// Enter two numbers: 7 4
// Result = 1.75


// ===== MINI CALCULATOR =====
// 1. Addition
// 2. Subtraction
// 3. Multiplication
// 4. Division
// 5. Exit
// Enter your choice: 5

// Thank you for using the calculator.


// ===== MINI CALCULATOR =====
// 1. Addition
// 2. Subtraction
// 3. Multiplication
// 4. Division
// 5. Exit
// Enter your choice: 6

// Invalid choice! Please try again.