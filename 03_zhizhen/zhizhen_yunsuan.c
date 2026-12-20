#include <stdio.h>

int demo2(void);   /* 第二段演示函数，先声明 */

int main(void)
{
	char ac[] = {0,1,2,3,4,5,6,7,8,9,};
	char *p = ac;   //相当于： char *p = &ac[0]; 
	char *p1 = &ac[5]; 
	printf("p   = %p\n", p);
	printf("p+1 = %p\n", p+1);
	printf("*(p+1)= %d\n", *(p+1));
	printf("*(p+2)= %d\n", *(p+2));
	printf("p1 = %p\n", p1);
	printf("p1-p = %d\n", (int)(p1-p));
	int ai[] = {0,1,2,3,4,5,6,7,8,9,};
	int *q = ai;
	int *q1 = &ai[6];
	printf("q   = %p\n", q);
	printf("q+1 = %p\n", q+1);
	printf("*(q+1)= %d\n", *(q+1));
	printf("*(q+2)= %d\n", *(q+2));
	printf("q1 = %p\n", q1); 
	printf("q1-q = %d\n", (int)(q1-q));

	demo2();   /* 调用第二段演示 */

	return 0;
 } 

int demo2(void)
{
	char ac[] = {0,1,2,3,4,5,6,7,8,9,-1};
	char *p = ac;   //相当于： char *p = &ac[0];
	int i;
	for( i=0; i<(int)(sizeof(ac)/sizeof(ac[0])); i++) {
		printf("%d\n", ac[i]);
	}
	//for ( p=ac; *p!=-1 ;) {
	while ( *p != -1) {
		printf("%d\n", *p++);
	}
	
	return 0;
 } 
