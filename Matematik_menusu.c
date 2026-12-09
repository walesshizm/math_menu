#include <stdio.h>
#include <math.h>

int main(){
    printf("\n********************\n");
    printf("**      MENU      **\n");
    printf("********************\n\n\n");

    printf("1--> Toplama Islemi\n");
    printf("2--> Cikarma Islemi\n");
    printf("3--> Carpma Islemi\n");
    printf("4--> Bolme Islemi\n");
    printf("5--> Mod alma Islemi\n");
    printf("6--> Kuvvet alma Islemi\n");
    printf("7--> Kok alma Islemi\n\n");

    int s1,s2,kuvvet,sonuc,islem,secim;
    float b1,b2,kok,sonuc_b;

    printf("Yapmak istediginiz islemin numarasini giriniz : ");
    scanf("%d" ,&islem);

    switch (islem)
    {
        case 1:
            printf("\n\nToplama islemini sectiniz!\n\n");
            printf("Toplamak istediginiz ilk sayiyi giriniz : ");
            scanf("%d" ,&s1);
            printf("Toplamak istediginiz ikinci sayiyi giriniz : ");
            scanf("%d" ,&s2);
            sonuc = s1 + s2;
            printf("\nToplama isleminin sonucu = %d",sonuc);
        break;

        case 2:
            printf("Sectiginiz islem : cıkarma islemi\n");
            printf("Cıkarmak istediginiz ilk sayiyi giriniz : ");
            scanf("%d" ,&s1);
            printf("Cıkarmak istediginiz ikinci sayiyi giriniz : ");
            scanf("%d" ,&s2);
            sonuc = s1 - s2;
            printf("\nCıkarma isleminin sonucu = %d",sonuc);
        break;
        
        case 3:
            printf("\n\nCarpma islemini sectiniz!\n\n");
            printf("Carpmak istediginiz ilk sayiyi giriniz : ");
            scanf("%d" ,&s1);
            printf("Carpmak istediginiz ikinci sayiyi giriniz : ");
            scanf("%d" ,&s2);
            sonuc = s1 * s2;
            printf("\nCarpma isleminin sonucu = %d",sonuc);
        break;

        case 4:
            printf("\n\nBolme islemini sectiniz!\n\n");
            printf("Bolmek istediginiz ilk sayiyi giriniz : ");
            scanf("%f" ,&b1);
            printf("Bolmek istediginiz ikinci sayiyi giriniz : ");
            scanf("%f" ,&b2);
            sonuc = b1 / b2;
            printf("\nBolme isleminin sonucu = %f",sonuc_b);
        break;

        case 5:
            printf("\n\nMod alma islemini sectiniz!\n\n");
            printf("Mod almak istediginiz ilk sayiyi giriniz : ");
            scanf("%d" ,&s1);
            printf("Mod almak istediginiz ikinci sayiyi giriniz : ");
            scanf("%d" ,&s2);
            sonuc = s1 % s2;
            printf("\nMod alma isleminin sonucu = %d",sonuc);
        break;

        case 6:
            printf("\n\nKuvvet alma islemini sectiniz!\n\n");
            printf("Kuvvetini almak istediginiz sayiyi giriniz : ");
            scanf("%d" ,&s1);
            printf("Kuvvet degeri giriniz : ");
            scanf("%d" ,&kuvvet);
            sonuc =pow(s1,kuvvet);
            printf("\nKuvvet alma isleminin sonucu = %d",sonuc);
        break;

        case 7:
            printf("\n\nKok alma islemini sectiniz!\n\n");
            printf("Kok almak istediginiz ilk sayiyi giriniz : ");
            scanf("%f" ,&b1);
            printf("Kok degerini giriniz : ");
            scanf("%f" ,&kok);
            sonuc = pow(s1, 1.0 / kok);
            printf("\nKok alma isleminin sonucu = %f",sonuc_b);
        break;

        default:printf("\nGecersiz islem!!!\n");
            break;
        
    }

    return 0;
}