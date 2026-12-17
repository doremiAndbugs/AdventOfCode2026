#include "stdio.h"
#include <stdlib.h>
#define MAX 256


int main(){

    FILE *f = fopen("input", "r+");
    if(!f){
        printf("the file is not open. \n");
        return -1;
    }


    FILE *tmp = fopen("tmp.txt", "w+");
    if(!tmp){
        printf("the file is not created. \n");
        return -1;
    }
    /*I'll join all the characters in one lign*/
    int c;
    int len=0;
    while((c=fgetc(f))!=EOF){
        if(c!='\n'){
            fputc(c,tmp);
            len++;
        }
    }
    rewind(tmp);
    fclose(f);

    char input[len+1];
    fgets(input, len+1, tmp);/*I put each characters in an array*/
    fclose(tmp);

    char pattern[len];
    int len_p=0;

    int i =0;
    while((i<len)){
        if(input[i]!='?'){
            int end=i;
            while((end<len) && (input[end]!='?')){
                pattern[len_p]= input[end];
                len_p++;
                end++;
            }
            break;
        }else if(len_p==0){
            i++;
        }else {
            pattern[len_p]='\0';
            break;
        }
    }
    int beg=i; /*when we will begin to search, at the beginning of the pattenr so if there is ? before the first of the pattenr we won't count them*/

    int dist;
    for(dist=len_p;dist<len; dist++){ /*first loop research pattern repeat each end characters*/
        bool found = false;
        i=1;
        int pos=0;
        do{
            for(pos =0; pos<len_p;pos++){
                if((pattern[pos]!=input[beg+pos+dist*i]) && (input[beg+pos+dist*i]!='?')){
                    found = false;
                    break;
                }
                found = true;
            }
            i++;
        }while((beg+pos+dist*i)<len && found);
        if(found){
            break;
        }
    }

    printf("number of instructions : %d\n ", dist);  

    return 0;
}