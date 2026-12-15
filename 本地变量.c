#include <stdio.h>

vido swap(int a, int b);

int main()
{
	int a = 5;
	int b = 6;
	
	swap(a,b);
	
	printf("a=%d,b=%d",a, b);
	
	return 0;
}

vido swap(int x, int y)
{
	int swap;
	int t = x;
	x = y;
	y = t;
 } 
