#include <stdio.h>

int main() {
    int secim;
    int i, n, taban, us, sayi, asalMi;
    long long sonuc; // Faktoriyel ve us hizli buyudugu icin int yerine long long kullandim
    
    do{
    	printf("\n---ISLEM SECINIZ---\n");
    	printf("1.Faktoriyel Hesapla\n");
    	printf("2.Us Al\n");
    	printf("3. Asal mi kontrol et\n");
    	printf("0.Cikis\n");
    	printf("Seciminiz: ");
    	scanf("%d",&secim);
    	
    	switch(secim){
	    	case 1:
	    	printf("Faktoriyeli hesaplanacak sayiyi girin:");
	    	scanf("%d",&n);
	    	
	    	if(n<0){
	    		printf("Negatif sayilarin faktoriyeli hesaplanmaz\n");
	    	}else{
	    		sonuc = 1;
	    		for(i=1;i<=n;i++){
		    		sonuc=sonuc*i;
		    	}
		    	printf("%d! = %lld\n",n,sonuc);
    		}
    		break;
    		case 2:
    		printf("Taban sayisini girin: ");
    		scanf("%d",&taban);
    		printf("Us degerini gir: ");
    		scanf("%d",&us);
    		sonuc = 1; 
    		for (i=1;i<=us;i++){
		    	sonuc = sonuc*taban;
	    	 }
	    	 printf("%d uzeri %d = %lld\n",taban,us,sonuc);
	    	 break;
	    	 
	    	 case 3: 
	    	 printf("Kontrol edilecek sayiyi girin: ");
	    	 scanf("%d",&sayi);
	    	 asalMi = 1;
	    	 if(sayi<2){
 	    		asalMi= 0;
 	    		}else{
		    	 	for(i=2;i<sayi;i++){
	 	    			if(sayi % i==0){
			    	 		asalMi = 0;
			    	 		break;
			    	 	}
	 	    		}
		    	 }
		    	 if(asalMi == 1){
 	    			printf("%d bir asal sayidir\n",sayi);
 	    			}else{
			    	 	printf("%d asal sayi değildir\n",sayi);
			    	 	}
			    	 	break;
			    	 	case 0;
			    	 	printf("Program kapanıyor...\n");
			    	 	break;
			    	 	
			    	 	default:
			    	 	printf("Gecersiz Secim! Lutfen 0-3 arası bir rakam girin.\n");
			    	 	}
			    	 	}while(secim != 0);
			    	 	return 0;
    }

    