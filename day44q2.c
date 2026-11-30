/*Q88: Replace spaces with hyphens in a string.
Sample Test Cases:
Input 1:
hello world
Output 1:
hello-world
*/
#include <stdio.h>
#include <string.h>
int main()
{
char s[100];
printf("Enter the string \n");
fgets(s,sizeof(s),stdin);
s[strcspn(s,"\n")]='\0';
for(int i=0;i<strlen(s);i++)
{
if(s[i]==' ')
s[i]='-';
}
puts(s);
return 0;
}
