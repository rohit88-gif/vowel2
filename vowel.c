

int main()
{
	char ch;
	printf("enter the character ");
	scanf("%c",&ch);
	
 if ((ch >= 'a' && ch <= 'z'))
	{
		if(ch=='a'|| ch=='i'||ch=='o'||ch=='u')
		{
			printf("it is vowel");
			
		}
		else
		{
			printf("it is const");
		}
	
	
		
	}
		else
		{
			printf("it is not alphabet");
		}
}