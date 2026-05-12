#include <stdio.h>
int main(void)
{
	int i,j;
	printf("Enter your dan : ");
	scanf("%d", &i);
	for ( ; i > 1 && i < 10 ; )
	{
		for (j = 1; j <= 9; j++)
		{
			printf("%d * %d = %d", i, j, i*j );
			printf("\n");
		}
		break;
		printf("\n");
	}
	return 0;
}