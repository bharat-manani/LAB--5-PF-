#include <stdio.h>

int main() {
    int permissions;

    printf("Enter permissions value: ");
    scanf("%d", &permissions);

    if (permissions & 4) {  // Check EXECUTE bit (binary 100)
        printf("Access granted: full control\n");
    } else {
        if ((permissions & 1) && (permissions & 2)) {  // READ and WRITE bits
            printf("Access granted: read and write\n");
        } else if (permissions & 1) {  // Only READ bit
            printf("Access granted: read-only\n");
        } else {
            printf("Access denied\n");
        }
    }

    return 0;
}

