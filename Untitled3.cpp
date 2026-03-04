#include <stdio.h>
int main(){
	int i;
	int irtifa_kayitlari[4];
	
	printf("---IHA irtifa verileri---\n");
	
	
	
	for(i=0;i<4;i++){
	
	printf("%d.saniyedeki irtifayi giriniz:",i+1);
	scanf("%d", &irtifa_kayitlari[i]);
	}
	
	printf("\n---veri alimi tamamlandi---\n");
	printf("sistemin hafizasindaki kayitlar okunuyor...\n\n");
	
	for(i=0;i<4;i++){
		printf("kayit %d:%d metre\n",i+1,irtifa_kayitlari[i]);
	}
	
}