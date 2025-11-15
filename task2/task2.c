#include <stdio.h>
#include <stdlib.h>

/* IMPLEMENT ME: Declare your functions here */
int add (int a, int b);
int subtract (int a, int b);
int multiply (int a, int b);
int divide (int a, int b);
int exit_program(int a, int b);


int main (void)
{
	/* IMPLEMENT ME: Insert your algorithm here */
    int a = 6, b = 3;
    int result;
    char input;
    
    // Array of function pointers - all return int
    int (*operations[5])(int, int) = {add, subtract, multiply, divide, exit_program};
    
    while (1) {
        printf("Operand 'a' : %d | Operand 'b' : %d\n", a, b);
        printf("Specify the operation to perform (0 : add | 1 : subtract | 2 : Multiply | 3 : divide | 4 : exit): ");
        scanf(" %c", &input);
        
        // Convert char to int
        int choice = input - '0';
        
        // Use array bounds checking
        choice = (choice < 0) ? 0 : choice;
        choice = (choice > 4) ? 4 : choice;
        
        result = operations[choice](a, b);
        
        // Only print result for operations 0-3, not for exit (4)
        int should_print = (choice != 4);
        if (should_print) {
            printf("x = %d\n", result);
        }
        printf("\n");
    }
    
    return 0;
}

/* IMPLEMENT ME: Define your functions here */
int add (int a, int b) { 
    printf ("Adding 'a' and 'b'\n"); 
    return a + b; 
}

int subtract (int a, int b) { 
    printf ("Subtracting 'b' from 'a'\n"); 
    return a - b; 
}

int multiply (int a, int b) { 
    printf ("Multiplying 'a' and 'b'\n"); 
    return a * b; 
}

int divide (int a, int b) { 
    printf ("Dividing 'a' by 'b'\n"); 
    return (b != 0) ? a / b : 0;
}

int exit_program(int a, int b) {  // Changed to return int
    printf("Exiting program.\n");
    exit(0);
    return 0;  
}