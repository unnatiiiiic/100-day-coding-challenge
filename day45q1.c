/*Q89: Count frequency of a given character in a string.
Sample Test Cases:
Input 1:
programming
g
Output 1:
2
*/
#include <stdio.h>
#include <string.h>
int main()
{
int c=0;
char str[100],ch;
printf("Enter the string \n");
fgets(str,sizeof(str),stdin);
printf("Enter the character to be searched \n");
scanf("%c",&ch);
str[strcspn(str,"\n")]='\0';
for(int i=0;i<strlen(str);i++)
{
if(str[i]==ch)
c++;
}
printf("Frequency= %d \n",c);
return 0;
}
