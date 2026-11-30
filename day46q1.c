/*Q91: Remove all vowels from a string.
Sample Test Cases:
Input 1:
education
Output 1:
dctn
*/
#include <stdio.h>
#include <string.h>
int main()
{
int j=0;
char s[100],x[100];
printf("Enter the string \n");
fgets(s,sizeof(s),stdin);
s[strcspn(s,"\n")]='\0';
for(int i=0;s[i]!='\0';i++)
{
if(s[i]!='a'&&s[i]!='e'&&s[i]!='i'&&s[i]!='o'&&s[i]!='u'&&s[i]!='A'&&s[i]!='E'&&s[i]!='I'&&s[i]!='O'&&s[i]!='U')
{
x[j]=s[i];
j++;
}
}
x[j]='\0';
puts(x);
return 0;
}
