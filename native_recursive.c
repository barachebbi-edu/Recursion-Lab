#include <stdio.h>
#include <string.h>

void reverseNative(char str[], int index, int len) {
        return;
    }

    // Work: Swap the character at 'index' with its mirror opposite
    int mirrorIndex = len - 1 - index;
    
    char temp = str[index];
    str[index] = str[mirrorIndex];
    str[mirrorIndex] = temp;

    // Recursive Step: Move to the next character
    reverseNative(str, index + 1, len);
}

int main() {
    char myStr[] = "Hello";
    int length = strlen(myStr);

    reverseNative(myStr, 0, length);

    printf("Reversed: %s\n", myStr); // Output: olleH

    return 0;
}