#include <stdio.h>
int main(){
	int e;
	int irtifa_kayitlari[6];
	
	printf("\n---IHA irtifa kayitlari---\n\n");

    for(e=1;e<6;e++){
    	printf("%d.saniyedeki irtifayi giriniz:", e);
    	scanf("%d",&irtifa_kayitlari[e]);
	}
	printf("\n---kaydedilen irtifa kayitlari---\n\n");
	
	for(e=0;e<6;e++){
		printf("kaydedilen irtifa %d:%d metre\n",e+1,irtifa_kayitlari[e]);}
	return 0;
}