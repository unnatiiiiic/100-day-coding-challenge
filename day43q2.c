/*Q86: Check if a string is a palindrome.
Sample Test Cases:
Input 1:
madam
Output 1:
Palindrome

Input 2:
hello
Output 2:
Not palindrome
*/
#include <stdio.h>
#include <string.h>
int main()
{
char str[100], revstr[100];
printf("Enter the string to be checked: \n");
fgets(str,strlen(str),stdin);
str[strcspn(str,"\n")]='\0';
for(int i=0;i<strlen(str);i++)
revstr[i]=str[strlen(str)-1-i];
if(strcmp(str,revstr)==0)
printf("Palindrome \n");
else
printf("Not Palindrome \n");
return 0;
}
