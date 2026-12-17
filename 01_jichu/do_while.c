#include <stdio.h>

int main()
{
	int x;
	int n = 0;
	scanf("%d", &x);
	//printf("x=%d\n", x); 
	do{
		n++;
		x /= 10;
	} while(x>0);
	printf("%d\n", n); 
	//printf("n=%d\n", n);
	
	return 0;
 } 
