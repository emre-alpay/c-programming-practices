#include <stdio.h>
 int main(){
 	FILE *kara_kutu;
 	
     int anlik_irtifa=225;
     float dis_sicaklik=56.5;
     
     printf("---IHA KARA SISTEMI AKTIF---\n");
     printf("Ucus verileri 'ucus_kaydi.txt' dosyasina yaziliyor...\n");
     
     
     kara_kutu=fopen("ucus_kaydi.txt","w");
     
     if(kara_kutu==NULL){
     	printf("KRITIK HATA:Dosya olusturulamadi!\n");
     	return 1;
	 }
	 
	 fprintf(kara_kutu,"---UCUS LOG VERILERI---\n");
	 fprintf(kara_kutu,"Kaydedilen irtifa: %d metre\n",anlik_irtifa);
	 fprintf(kara_kutu,"Kaydedilen sicaklik:%.1f derece",dis_sicaklik);
	 fprintf(kara_kutu,"Sistem durumu:Otonon ucus basarılı...\n");
	 
	 fclose(kara_kutu);
	 
	 printf("Islem tamamlandi dosya basariyla diske kaydedildi.\n");
	
	return 0;
     
     
     
     
     
 }