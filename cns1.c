#include<stdio.h>
int main() 
{
	char str[]="Hello world";
	int i;
	printf("Original String:%s\n",str);
	for(i=0;str[i]!='\0';i++)
	{
		str[i]^0;
	}
	printf("String after XOR with 0:%s\n",str);
	return 0;
}

