 #include <stdio.h>

int main()
{
	printf("sizeof(char)=%lu\n", (unsigned long)sizeof(char));   //1
	printf("sizeof(short)=%lu\n", (unsigned long)sizeof(short)); //2
	printf("sizeof(int)=%lu\n", (unsigned long)sizeof(int));     //4
	printf("sizeof(long)=%lu\n", (unsigned long)sizeof(long));   //4
	printf("sizeof(float)=%lu\n", (unsigned long)sizeof(float));  //4  
	printf("sizeof(long long)=%lu\n", (unsigned long)sizeof(long long)); //8
	printf("sizeof(double)=%lu\n", (unsigned long)sizeof(double));   //8            
	return 0;
}
