#include <stdio.h>

int main(void)
{
	int i =0;
	char *s = "Hello world";
	//s[0] = 'B';
	char *s2 = "Hello world";
	
	printf("&i=%p\n", &i);
	printf("s =%p\n", s);
	printf("s2=%p\n", s2);
	pprintf("Here!s[0]=%c\n", s[0]);
	
	return 0;
}
