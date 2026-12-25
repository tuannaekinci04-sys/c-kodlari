#include <stdio.h>
#include <stdlib.h>

int main(void){
	int n,i;
	FILE *dosya=fopen("sayilar.txt","w");
	
	printf("N sayisi giriniz:");
	scanf("%d",&n);
	
	if(dosya==NULL){
	printf("dosya olusturulamadi!\n");
	return 1;
}
for(i=1;i<=n;i++){
fprintf(dosya,"%d\n",i);
}
fclose(dosya);
printf("1den %d e kadar olan sayilar .txt dosyasina kaydedildi.\n",n);
return 0;
}
