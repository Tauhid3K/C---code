#include <stdio.h>

int main() {
    int var = 42;          // Declare an integer variable and initialize it
    int *ptr = &var;       // Declare a pointer to an integer and assign it the address of var

    printf("Value of var: %d\n", var);           // Print the value of var
    printf("Address of var: %p\n", (void*)&var); // Print the address of var using %p format specifier

    printf("Value stored in pointer ptr: %p\n", (void*)ptr); // Print the value stored in the pointer (address of var)
    printf("Address of pointer ptr: %p\n", (void*)&ptr);     // Print the address of the pointer itself

    printf("Value pointed to by ptr: %d\n", *ptr); // Dereference the pointer to get the value of var

    return 0;
}

