#include <stdio.h>
#include <string.h>
#include <time.h>

// -1. Native Recursive Function-
void reverseNative(char str[], int index, int len) {
    // Base Case: Stop if we reach the middle
    if (index >= len / 2) {
        return;
    }

    int mirrorIndex = len - 1 - index;
    
    char temp = str[index];
    str[index] = str[mirrorIndex];
    str[mirrorIndex] = temp;

    // Recursive Step: Move to the next character
    reverseNative(str, index + 1, len);
}

// -2. Tail Recursive Function-
void reverseTailRec(char str[], char acc[], int index, int len) {
    
    if (index == len) {
        acc[index] = '\0'; 
        return;
    }

    
    acc[len - 1 - index] = str[index];

    // Move to the next index
    reverseTailRec(str, acc, index + 1, len);
}

int main() {
    
    char original[] = "Hello, World!"; 
    int len = strlen(original);

    
    char acc[100];      
    char strCopy[100];  
    strcpy(strCopy, original);

    
    clock_t start, end;
    double cpu_time_used;
    long iterations = 1000000; 

    printf("Benchmarking with %ld iterations on string: \"%s\"\n\n", iterations, original);

    // -TEST1: TAIL RECURSION-
    start = clock(); 
    for (long i = 0; i < iterations; i++) {
        reverseTailRec(original, acc, 0, len);
    }
    end = clock(); 
    
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("1. Tail Recursion Time:   %f seconds\n", cpu_time_used);

    // -TESTT2: NATIVE RECURSION -
    start = clock(); 
    for (long i = 0; i < iterations; i++) {

        reverseNative(strCopy, 0, len); 
    }
    end = clock(); 
    
    cpu_time_used = ((double) (end - start)) / CLOCKS_PER_SEC;
    printf("2. Native Recursion Time: %f seconds\n", cpu_time_used);

    return 0;
}