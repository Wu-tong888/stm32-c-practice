//a++, ++a, a--, --a
#include <stdio.h>

int main()
{
	int a;
	a = 10;
	printf("a++=%d\n", a++);  //a++=10
	printf("a=%d\n", a);     //a=11
	
	printf("++a=%d\n", ++a);  //++a=12
	printf("a=%d\n", a);     //a=12
	
	
	int b;
	b = 5;
	printf("b--=%d\n", b--);  //b--=5
	printf("b=%d\n", b);     //b=4
	
	printf("--b=%d\n", --b); //--b=3
	printf("b=%d\n", b);    //b=3
  	return 0;
}
