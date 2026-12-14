/* Practical 30: Menu-driven string operations.
   strrev is not part of standard C, so a portable user-defined equivalent is used. */
#include <stdio.h>
#include <string.h>
void reverseString(char text[]) {
    size_t left=0, right=strlen(text);
    if(right==0) return;
    right--;
    while(left<right){char temp=text[left];text[left]=text[right];text[right]=temp;left++;right--;}
}
int main(void) {
    char first[200], second[100], copy[200];
    int choice;
    printf("Enter first string: ");
    if(scanf(" %199[^\n]",first)!=1) return 1;
    printf("Enter second string: ");
    if(scanf(" %99[^\n]",second)!=1) return 1;
    do {
        printf("\n1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. strrev (portable equivalent)\n0. Exit\nChoice: ");
        if(scanf("%d",&choice)!=1) return 1;
        switch(choice){
            case 1: printf("Length = %zu\n",strlen(first)); break;
            case 2:
                if(strlen(first)+strlen(second)<sizeof(first)){strcat(first,second);printf("Concatenated = %s\n",first);}
                else printf("Combined string is too long.\n");
                break;
            case 3: strcpy(copy,first); printf("Copied string = %s\n",copy); break;
            case 4: {
                int result=strcmp(first,second);
                if(result==0) printf("Strings are equal.\n");
                else if(result<0) printf("First string is smaller.\n");
                else printf("First string is greater.\n");
                break;
            }
            case 5: reverseString(first); printf("Reversed = %s\n",first); break;
            case 0: printf("Exiting.\n"); break;
            default: printf("Invalid choice.\n");
        }
    } while(choice!=0);
    return 0;
}