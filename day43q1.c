/*Q85: Reverse a string.
Sample Test Cases:
Input 1:
abcd
Output 1:
dcba
*/
#include <string.h>
#include <stdio.h>
int main()
{
char str[100],revstr[100];
printf("Enter the string \n");
fgets(str,sizeof(str),stdin);
str[strcspn(str,"\n")]='\0';
for(int i=0;i<strlen(str);i++)
revstr[i]=str[strlen(str)-1-i];
revstr[strlen(str)]='\0';
puts(revstr);
return 0;
}
