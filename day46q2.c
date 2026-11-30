/*Q92: Find the first repeating lowercase alphabet in a string.
Sample Test Cases:
Input 1:
stress
Output 1:
s
*/
#include <stdio.h>
#include <string.h>
int main()
{
int i,j;
char str[100];
printf("Enter the string \n");
fgets(str,sizeof(str),stdin);
str[strcspn(str,"\n")]='\0';
for(i=0;str[i]!='\0';i++)
{
for(j=i+1;str[j]!='\0';j++)
{
if(str[j]==str[i])
break;
}
if(str[j] == str[i])
{
printf("%c\n", str[i]);
return 0;
}
}
return 0;
}
