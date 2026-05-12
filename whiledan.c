#include <stdio.h>
int main(void)
{
	int i,j;
	printf("Enter your dan : ");
	scanf("%d", &i);
	while( i > 1 && i < 10 )
	{
		j=1;
		while( j <= 9 )
		{
			printf("%d * %d = %d", i, j, i*j );
			j++;
			printf("\n");
		}
		break;
		printf("\n");
	}
	return 0;
}