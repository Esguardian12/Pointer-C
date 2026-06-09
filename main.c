#include <stdio.h>

void birthday(int* age);

int main(){

    /* Pointer = A variable that stores the memory address of another variable.
     *           Benefit : They help avoid wasting memory by allowing you to pass
     *           the address of a large data structure instead of copying the entire data.
    */

    int age = 25;
//    int *pAge = &age;

    printf("%p\n", &age);    //This stores it in a memory address.
//    printf("%p\n", pAge);

    birthday(&age);

    printf("You are %d years old", age);


    return 0;
}

void birthday(int* age){
    //in C they are pass by reference
    (*age)++;
}