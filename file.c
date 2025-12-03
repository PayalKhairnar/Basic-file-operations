#include <stdio.h>
int main() {
 FILE *fp;
 int choice;
 char filename[]="library.txt";
 char text[200];
 int user_ID;
 char book_name[100];
 char ch;
 while (1) {
 printf("\n====MENU====\n");
 printf("1.Write new record to library.txt\n");
 printf("2.Read from library.txt\n");
 printf("3.Display library.txt\n");
 printf("4.Exit\n");
 printf("Enter your choice:");
 scanf("%d",&choice);
 
 switch (choice) {
 case 1: 
 
 fp=fopen(filename,"a+");
 if (fp==NULL) {
 printf("Error opening file!\n");
 break;
 }
 
 
 printf("\nEnter user ID:");
 
 if (scanf("%d",&user_ID) != 1) {
    printf("Invalid input for User ID.\n");
    
    while (getchar() != '\n'); 
    fclose(fp);
    break;
 }

 printf("\nEnter name of the book (Use underscores instead of spaces):");
 
 if (scanf("%99s",book_name) != 1) {
    printf("Invalid input for Book Name.\n");
    
    while (getchar() != '\n');
    fclose(fp);
    break;
 }
 
 
 getchar(); 

 printf("\nEnter additional notes:\n");
 
 fgets(text,200,stdin);


 fprintf(fp, "ID: %d, Book: %s, Notes: %s", user_ID, book_name, text);
 
 fclose(fp);
 printf("Data written to library.txt\n");
 break;

 case 2: 
 fp=fopen(filename,"r");
 if (fp==NULL) {
 printf("library.txt not found!\n");
 break;
 }
 printf("Reading records line-by-line:\n");
 

 while (fgets(text, 200, fp) != NULL) {
    printf("%s",text);
 }
 
 fclose(fp);
 break;

 case 3: 
 fp = fopen(filename,"r");
 if (fp == NULL) {
 printf("library.txt not found!\n");
 break;
 }
 printf("Displaying character by character:\n");
 while ((ch = fgetc(fp))!=EOF) {
 putchar(ch);
 }
 printf("\n");
 fclose(fp);
 break;

 case 4: 
 printf("Exiting\n");
 return 0;
 
 default:
 printf("Invalid choice!\n");
 }
 }
 return 0;
}
