#include<stdio.h>
#include<string.h>
void encrypt(char*text,int shift)
{
	int i;
	for(i=0;i<strlen(text);i++)
	{
		if(text[i]>='a'&&text[i]<='z')
		{
			text[i]=((text[i]-'a'+shift)%26)+'a';
		}
		else if (text[i]>='A'&&text[i]<='z')
		{
			text[i]=((text[i]-'A'+shift)%26)+'A';
		}
	}
}
void decrypt(char*text,int shift)
{
	int i;
	for(i=0;i<strlen(text);i++)
	{
		if(text[i]>='a'&&text[i]<='z')
		{
			text[i]=((text[i]-'a'-shift+26)%26)+'a';
		}
		else if(text[i]>='A'&&text[i]<='z')
		{
			text[i]=((text[i]-'A'-shift+26)%26)+'A';
		}
	}
}
int main()
{
	char text[100];
	int shift;
	printf("Enter the text:");
	fgets(text,sizeof(text),stdin);
	text[strcspn(text,"\n")]=0;
	printf("Enter the shift:");
	scanf("%d",&shift);
	printf("Original text:%s\n",text);
	encrypt(text,shift);
	printf("Encrypted text:%s\n",text);
	decrypt(text,shift);
	printf("Decrypted text:%s\n",text);
	return 0;
}
