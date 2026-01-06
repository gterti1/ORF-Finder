#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main()
{
	char seq[ 1000 ];
	int len ;
	int i ; 
	int k ;
	int l ;

	printf("Please insert DNA sequence: ");
	scanf("%s", seq);
	len = strlen( seq );
	if (len < 3 )
	{
		printf( "Invalid input: Sequence must be longer than 3 bases");
		exit(1);
	}

	for( i = 0; i <= len-3; i++)
		 
      	{
		 if (seq[i] == 'A' && seq[i+1] == 'T' && seq[i+2] == 'G')
		{
			 for (k = i + 3; k <= len - 3; k += 3)
			 { 
				 if ((seq[k] == 'T' && seq[k+1] == 'A' && seq[k+2] == 'A') ||
                   		     (seq[k] == 'T' && seq[k+1] == 'A' && seq[k+2] == 'G') ||
                   		     (seq[k] == 'T' && seq[k+1] == 'G' && seq[k+2] == 'A'))   
				{
					printf("Protein coding sequence has been detected\n");
					printf("Starting position: %d\n",i + 1);	
					printf("Ending position:%d\n", k + 3);
					
					printf("Protein coding sequence:");
					for (l= i; l<=k + 2; l++)
					    {
						printf("%c", seq[l]);
					    }
						printf("\n");
						
						exit(0);
				}
			}
		}
	}
	  printf("No protein coding sequence has been detected\n");
	  return 0;
}
