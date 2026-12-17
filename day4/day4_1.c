#include "stdio.h"
#include <stdlib.h>
#define MAX 256


int length(char input[MAX], int max){
    int len =0;
    while((len<max) && (input[len]!='\0') && (input[len]!='\n')){
        len++;
    }
    return len;
}

int main(){

    FILE *f = fopen("example", "r");
    if(!f){
        printf("the file is not open. \n");
        return -1;
    }

    char input[MAX];
    int nbInst=0;

    while((fgets(input, MAX, f))!=NULL){
        int len = length(input, MAX);
        printf("length %d\n", len);
        int i;
        for(i=1; i <=len; i++){
            int out = 0;
            printf("length %d\n", i);
            for(int j = 0; j<len; j++){
                for(int k = j+i; k<len; k=k+i){
                    printf("j %d k %d\n", j, k);
                    printf("letter a %c letter b %c\n", input[j], input[k]);
                    if((input[j]!='?') &&(input[k]!='?') &&(input[j]!=input[k])){
                        out = -1;
                        printf("out\n");
                        break;
                    }
                }
                if(out==-1){
                    break;
                }
            }
            if(out!=-1){
                nbInst+=i;
                printf("instruc %d\n", i);
                break;
            }
        }
        }
    

    fclose(f);
    printf("number of instructions : %d\n ", nbInst);  

    return 0;
}