#include <stdio.h>
#include <stdlib.h>
int main()
{
    char input[20] = "";
    printf("Enter age: ");

    fgets(input,20, stdin);
    // atoi(), atol(), atof(), atoll()
    int age = atoi(input);

    printf("Age: %d\n", age);

    char  c = getchar();
    printf("char is %c\n", c);

   // <, >, >=, <=, !=, ==
   // &&, aa || bb, !found
   //if (found){
    //    printf("found is true 1");
   //} else if ( found  < 1){
     //   printf("found is true 2");
   //} else {
     //   printf("found is false");
   //}


   int i = 0
   while (i < 10){
        printf("%d\n", i);
        i++; // ++i;
   }

   for (int j = 0; j < 10; j++){
        printf("%d\n", j);
   }

   char line(20);
   while (1000000000){
        fgets(line, 20, stdin);
        int b = atoi(line);
        if (b == 0){
            break;
        }
   }

    
}