// #include <stdio.h>

// int main () {
//     char str[100], str2[100];
//     int i;

//     printf("Enter any message : ");
//     gets(str);

//     for (i = 0; str[i] != '\0'; i++) {
//         str2[i] = str[i];
//     }

//     str2[i] = '\0';

//     printf("Copyed String is : %s", str2);

//     return 0;
// }


//  * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * 

//  With Pointer

#include <stdio.h>

int main() {
    char str[100], str2[100];
    char *src, *dest;

    printf("Enter any message: ");
    gets(str);

    src = str;     
    dest = str2;

    
    while (*src != '\0') {
        *dest = *src;  
        src++;         
        dest++;        
    }

    *dest = '\0';

    printf("Copied String is: %s\n", str2);

    return 0;
}