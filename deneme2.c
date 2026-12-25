#include <stdio.h>
#include <stdlib.h>
int i=0;

int main (void){
	int *dizi=malloc(3*sizeof(int));
	if(dizi==NULL)
	return 1;
	
	dizi[0]=10;
	dizi[1]=20;
	dizi[2]=30;
	printf("ilk dizi:");
	for(i=0;i<3;i++){
		printf("%d ",dizi[i]);
	}
	printf("\n");
	fflush(stdout);
	
	int *gecici=realloc(dizi,5*sizeof(int));
	if(gecici!=NULL){
		dizi=gecici;
		for (i=3;i<5;i++){
		printf("%d. elemani girin:\n",i+1);
		scanf("%d",&dizi[i]);
	}
		}
		else{
			printf("dizi buyutulmedi.");
			free(dizi);
			return 0;
		}
		printf("yeni dizi:");
		for(i=0;i<5;i++){
		printf("%d ",dizi[i]);
		}
		printf("\n");
		free(dizi);
		return 0;
	}