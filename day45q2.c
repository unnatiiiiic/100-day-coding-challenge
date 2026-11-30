/*Q90: Toggle case of each character in a string.
Sample Test Cases:
Input 1:
Hello
Output 1:
hELLO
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
if(s[i]>'a' && s[i]<'z')
s[i]=s[i]-32;
else if(s[i]>'A' && s[i]<'Z')
s[i]=s[i]+32;
}
puts(s);
return 0;
}
