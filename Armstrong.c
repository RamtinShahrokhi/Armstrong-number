#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>
int end ;

int counting (int x){int sum = 0 ;for (x ; x >=1;sum++ ){
        x = x/10;
    }
    return sum ; 
}
int onebyone (int num ){return num %10;}
int main (){
    printf("Hello");
}

