#include <stdio.h>
#include <math.h>

int main(){
    int lang;
    printf("\nLanguage?\n");
    printf("1 ==> English , 2 ==> Turkce : ");
    scanf("%d",&lang);

    int s1,s2,kuvvet,sonuc,islem,secim;
    float b1,b2,kok,sonuc_b;

    switch (lang)
    {
        case 1:
            printf("\n********************\n");
            printf("**** MATH MENU ****\n");
            printf("********************\n\n\n");



            printf("1--> Addition Operation\n");
            printf("2--> Subtraction Operation\n");
            printf("3--> Multiplication Operation\n");
            printf("4--> Division Operation\n");
            printf("5--> Modulo Operation\n");
            printf("6--> Exponentiation Operation\n");
            printf("7--> Root Extraction Operation\n\n");

            printf("Enter the number of the operation you want to perform: ");
            scanf("%d" ,&islem);

            switch (islem)
            {
                case 1:
                    printf("\n\nYou have selected the Addition Operation!\n\n");
                    printf("Enter the first number you want to add : ");
                    scanf("%d" ,&s1);
                    printf("Enter the second number you want to add : ");
                    scanf("%d" ,&s2);
                    sonuc = s1 + s2;
                    printf("\nThe result of the addition operation = %d\n\n",sonuc);
                break;

                case 2:
                    printf("Your selected operation: Subtraction Operation\n");
                    printf("Enter the first number you want to subtract : ");
                    scanf("%d" ,&s1);
                    printf("Enter the second number you want to subtract:");
                    scanf("%d" ,&s2);
                    sonuc = s1 - s2;
                    printf("\nThe result of the subtraction operation = %d\n\n",sonuc);
                break;
                
                case 3:
                    printf("\n\nYou have selected the Multiplication Operation!\n\n");
                    printf("Enter the first number you want to multiply: ");
                    scanf("%d" ,&s1);
                    printf("Enter the second number you want to multiply: ");
                    scanf("%d" ,&s2);
                    sonuc = s1 * s2;
                    printf("\nThe result of the multiplication operation = %d\n\n",sonuc);
                break;

                case 4:
                    printf("\n\nYou have selected the Division Operation!\n\n");
                    printf("Enter the first number you want to divide: ");
                    scanf("%f", &b1);

                    printf("\nEnter the second number you want to divide: ");
                    scanf("%f", &b2);

                    if (b2 == 0)
                    {
                        printf("\nError! Division by zero is not allowed!\n\n");
                    }
                    else
                    {
                        sonuc_b = b1 / b2;
                        printf("The result of the division operation = %.2f\n\n", sonuc_b);
                    }
                break;

                case 5:
                    printf("\n\nYou have selected the Modulo Operation!\n\n");
                    printf("Enter the first number for the modulo operation: ");
                    scanf("%d" ,&s1);
                    printf("Enter the second number for the modulo operation: ");
                    scanf("%d" ,&s2);
                    sonuc = s1 % s2;
                    printf("\nThe result of the modulo operation = %d\n\n",sonuc);
                break;

                case 6:
                    printf("\n\nYou have selected the Exponentiation Operation!\n\n");
                    printf("Enter the number you want to raise to a power: ");
                    scanf("%d" ,&s1);
                    printf("Enter the exponent value: ");
                    scanf("%d" ,&kuvvet);
                    sonuc_b =pow(s1,kuvvet);
                    printf("\nThe result of the exponentiation operation = %.2f\n\n",sonuc_b);
                break;

                case 7:
                    printf("\n\nYou have selected the Root Extraction Operation!\n\n");
                    printf("Enter the number you want to find the root of: ");
                    scanf("%f" ,&b1);
                    printf("Enter the root degree: ");
                    scanf("%f" ,&kok);
                    sonuc_b = pow(b1, 1.0 / kok);
                    printf("\nThe result of the root extraction operation = %.2f\n\n",sonuc_b);
                break;

                default:printf("\nInvalid operation!!!\n");
                    break;
            }

            break;

        case 2:
            printf("\n********************\n");
            printf("* MATEMATIK MENUSU *\n");
            printf("********************\n\n\n");



            printf("1--> Toplama Islemi\n");
            printf("2--> Cikarma Islemi\n");
            printf("3--> Carpma Islemi\n");
            printf("4--> Bolme Islemi\n");
            printf("5--> Mod alma Islemi\n");
            printf("6--> Kuvvet alma Islemi\n");
            printf("7--> Kok alma Islemi\n\n");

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
                    printf("\nToplama isleminin sonucu = %d\n\n",sonuc);
                break;

                case 2:
                    printf("Sectiginiz islem : cıkarma islemi\n");
                    printf("Cıkarmak istediginiz ilk sayiyi giriniz : ");
                    scanf("%d" ,&s1);
                    printf("Cıkarmak istediginiz ikinci sayiyi giriniz : ");
                    scanf("%d" ,&s2);
                    sonuc = s1 - s2;
                    printf("\nCıkarma isleminin sonucu = %d\n\n",sonuc);
                break;
                
                case 3:
                    printf("\n\nCarpma islemini sectiniz!\n\n");
                    printf("Carpmak istediginiz ilk sayiyi giriniz : ");
                    scanf("%d" ,&s1);
                    printf("Carpmak istediginiz ikinci sayiyi giriniz : ");
                    scanf("%d" ,&s2);
                    sonuc = s1 * s2;
                    printf("\nCarpma isleminin sonucu = %d\n\n",sonuc);
                break;

                case 4:
                    printf("\n\nBolme islemini sectiniz!\n\n");
                    printf("Bolmek istediginiz ilk sayiyi giriniz: ");
                    scanf("%f", &b1);

                    printf("\nBolmek istediginiz ikinci sayiyi giriniz: ");
                    scanf("%f", &b2);

                    if (b2 == 0)
                    {
                        printf("\nHata! Sifira bolme islemine izin verilmiyor!\n\n");
                    }
                    else
                    {
                        sonuc_b = b1 / b2;
                        printf("Bolme isleminin sonucu = %.2f\n\n", sonuc_b);
                    }
                break;

                case 5:
                    printf("\n\nMod alma islemini sectiniz!\n\n");
                    printf("Mod almak istediginiz ilk sayiyi giriniz : ");
                    scanf("%d" ,&s1);
                    printf("Mod almak istediginiz ikinci sayiyi giriniz : ");
                    scanf("%d" ,&s2);
                    sonuc = s1 % s2;
                    printf("\nMod alma isleminin sonucu = %d\n\n",sonuc);
                break;

                case 6:
                    printf("\n\nKuvvet alma islemini sectiniz!\n\n");
                    printf("Kuvvetini almak istediginiz sayiyi giriniz : ");
                    scanf("%d" ,&s1);
                    printf("Kuvvet degeri giriniz : ");
                    scanf("%d" ,&kuvvet);
                    sonuc_b =pow(s1,kuvvet);
                    printf("\nKuvvet alma isleminin sonucu = %.2f\n\n",sonuc_b);
                break;

                case 7:
                    printf("\n\nKok alma islemini sectiniz!\n\n");
                    printf("Kok almak istediginiz ilk sayiyi giriniz : ");
                    scanf("%f" ,&b1);
                    printf("Kok degerini giriniz : ");
                    scanf("%f" ,&kok);
                    sonuc_b = pow(b1, 1.0 / kok);
                    printf("\nKok alma isleminin sonucu = %.2f\n\n",sonuc_b);
                break;

                default:printf("\nGecersiz islem!!!\n\n");
                    break;
                
            }

            break;

            default:printf("İnvalid operation! Please try again!\n\n");
                break;
            }

    
    return 0;
}