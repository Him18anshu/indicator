// #include <stdio.h>

// int main() {
//     char str[100];
//     char *ptr;
//     int length = 0;

//     printf("Enter a string: ");
//     fgets(str, sizeof(str), stdin);

    
//     ptr = str;

    
//     while (*ptr != '\0') {
        
//         if (*ptr == '\n') {
//             break;
//         }
//         length++;
//         ptr++; 
//     }

//     printf("The length of the string is: %d\n", length);

//     return 0;


// }



#include <stdio.h>
void findCubes(int *ptr, int rows, int cols) {
    printf("\nCubes of the array elements:\n");
    
    for (int i = 0; i < rows * cols; i++) {
        
        int cube = (*(ptr + i)) * (*(ptr + i)) * (*(ptr + i));
        
        printf("%d\t", cube);

        if ((i + 1) % cols == 0) {
            printf("\n");
        }
    }
}

int main() {
    int r, c;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    int arr[r][c];
    printf("Enter elements of the %dx%d array:\n", r, c);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    
    findCubes((int *)arr, r, c);

    return 0;
}