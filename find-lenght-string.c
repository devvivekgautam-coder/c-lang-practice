// #include <stdio.h>

// int main () {

//     char str[100];
//     int length = 0, i = 0;

//     printf("Enter any message : ");
//     gets(str);

//     while (str[i] != '\0')
//     {
//         length++;
//         i++;
//     }

//     printf("Length is : %d", length);
    
//     return 0;
// }

//  * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * 

//  With Pointer

#include <stdio.h>

int main () {
    char str[100];
    char *ptr;
    int len = 0;

    printf("Enter any message : ");
    gets(str);

    ptr = str;

    while (*ptr != '\0') {
        len++;
        ptr++;
    }

    printf("Lenght is : %d", len);

    return 0;
}