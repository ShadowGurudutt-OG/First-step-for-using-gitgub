#include<stdio.h>
int main()
{
 int Age;
 int Marks;

 //user input

 printf("Enter Your Age: ");
 scanf("%d", &Age);

 printf("Enter Your Marks: ");
 scanf("%d", &Marks);

 //decision making starts hear

 if(Age > 16 && Marks > 40)
{
 printf("Congrats You are eligible for 9th class!\n");
 }
 else
{
 printf("Sorry You are not eligible for 9th class please try next year.\n");
}
 return 0;
 }

