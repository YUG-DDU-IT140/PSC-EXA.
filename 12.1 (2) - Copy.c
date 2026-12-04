//YUG IT140

#include <stdio.h>


int main() {
    FILE *fp;
    char ch;

    fp = fopen("chars.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter text (press Enter to save and stop): ");
    while ((ch = getchar()) != '\n') {
        fputc(ch, fp); 
    }
    fclose(fp); 

    
    fp = fopen("chars.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("\nContent read from file:\n");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch); 
    }
    printf("\n");

    fclose(fp); 
    return 0;
}
