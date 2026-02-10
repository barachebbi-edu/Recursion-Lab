#include <stdio.h>
#include <ctype.h>
#include <string.h>

//  1
int countDigits(char* s);
int countLetters(char* s);

int countDigits(char* s) {
    // Base case
    if (*s == '\0') {
        return 0;
    }
    
    // If digit, count it
    if (isdigit(*s)) {
        return 1 + countLetters(s + 1);
    } else {
        return countLetters(s + 1);
    }
}

int countLetters(char* s) {
    // Base case
    if (*s == '\0') {
        return 0;
    }
    
    // If letter, count it
    if (isalpha(*s)) {
        return 1 + countDigits(s + 1);
    } else {
        return countDigits(s + 1);
    }
}

// Question 2: Trace the recursion tree for "aB3x9"
void traceRecursion() {
    printf("\n--- Question 2: Recursion Tree Trace for aB3x9 ---\n");
    
    // Step by step
    printf("Step 1: countLetters(\"aB3x9\") - checks 'a' - is letter - count +1\n");
    printf("Step 2: countDigits(\"B3x9\")   - checks 'B' - not digit - skip +0\n");
    printf("Step 3: countLetters(\"3x9\")   - checks '3' - not letter - skip +0\n");
    printf("Step 4: countDigits(\"x9\")     - checks 'x' - not digit - skip +0\n");
    printf("Step 5: countLetters(\"9\")     - checks '9' - not letter - skip +0\n");
    printf("Step 6: countDigits(\"\")       - base case - return 0\n");
    
    printf("\nWhich function handles each character:\n");
    printf("Position 0 ('a'): countLetters - COUNTED\n");
    printf("Position 1 ('B'): countDigits  - SKIPPED\n");
    printf("Position 2 ('3'): countLetters - SKIPPED\n");
    printf("Position 3 ('x'): countDigits  - SKIPPED\n");
    printf("Position 4 ('9'): countLetters - SKIPPED\n");
}

// Question 3: Deduce the complexity
void explainComplexity() {
    printf("\n--- Question 3: Complexity Analysis ---\n");
    
    // Time complexity
    printf("\nTime Complexity: O(n)\n");
    printf("- Each character is visited exactly once\n");
    printf("- For string of length n, we make n+1 function calls\n");
    printf("- Each call does O(1) work\n");
    printf("- Total: O(n)\n");
    
    // Space complexity
    printf("\nSpace Complexity: O(n)\n");
    printf("- Recursion stack depth = n+1\n");
    printf("- Each call uses O(1) space\n");
    printf("- Total: O(n)\n");
    
    printf("\nExample for \"aB3x9\" (length 5):\n");
    printf("- Number of calls: 6\n");
    printf("- Stack depth: 6\n");
}

int main() {
    char str[100];
    
    // Get input
    printf("Enter a string: ");
    scanf("%s", str);
    
    // 1: Results
    printf("\n--- Question 1: Results ---\n");
    printf("String: %s\n", str);
    printf("Letters: %d\n", countLetters(str));
    printf("Digits: %d\n", countDigits(str));
    
    // 2: Trace (only for aB3x9)
    if (strcmp(str, "aB3x9") == 0) {
        traceRecursion();
    }
    
    // 3: Complexity
    explainComplexity();
    
    return 0;
}