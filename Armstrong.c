#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int end ;

int counting (int x){
    int sum = 0 ;
    for (x ; x >=1;sum++ ){
        x = x/10;
    }
    return sum ; 
}
int onebyone (int num ){
    return num %10; 

}
int isArmstrong(int s , int e, int (*count)(int)) {
    FILE *fptr ;
    fptr = fopen ("Armstrong.txt","w");
    
    for ( s ;s < e ; s++ ){
        int sabet = s;
        int digit = count(s);
        int sum = 0 ;
        while (sabet>=1){
            int zarb = onebyone(sabet);
            int power = 1;
            for (int j = 0 ; j  <digit ; j++){
                power*=zarb;
            }
            sum+=power;
            sabet/=10;
        }
        if (sum == s){
            printf("%d\n",s);
            fprintf(fptr,"%d\n",s);
        }
    }
    printf("\n");
    
    fclose(fptr);


}
int main(){\
    
    int start ;
    printf("Enter the end number");
    scanf("%d",&end);
    printf("Enter the start number");
    scanf("%d",&start);
    isArmstrong(start,end,counting);

}