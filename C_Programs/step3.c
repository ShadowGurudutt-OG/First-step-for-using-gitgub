
#include<stdio.h>
int main()
{
  int Age;
  float weight;
  char grade;
  
 printf("Please enter your age: ");
 scanf("%d", &Age);
 printf("please enter your weigth: ");
 scanf("%f", &weight);
 printf("please enter your grade: ");
 scanf(" %c", &grade); // give space before %c it avoids new lines problem
 
 printf("\nYour age is %d\n", Age);
 printf("\nYou sure your not over weight %f\n", weight);
 printf("\nYour grade %c\n", grade);
 printf("\nSo how was my first user input program.\n");
 return 0;
}
