/*Q84: Convert a lowercase string to uppercase without using built-in functions.

Sample Test Cases:
Input 1:
hello
Output 1:
HELLO

*/
#include <stdio.h>
int main()
{
char str[100];
int i=0;
fgets(str,100,stdin);
str[str]
for(int i=0;str[i]!='\0';i++)
{
str[i]=(str[i])-32;
}
puts(str);
return 0;
}
