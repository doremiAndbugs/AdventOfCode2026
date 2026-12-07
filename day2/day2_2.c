#include "stdio.h"
#include <stdlib.h>



int main(){

    FILE *f = fopen("input", "r");
    if (f==NULL){
        printf("the file is not opened. \n");
        return -1;
    }
    char pattern[6] = {'r','o', 'y','g', 'b', 'v'};
    int count[6] = {0,0,0,0,0,0};

    /* we fill the count table, with how much is letter is in input*/
    char c;
    int i;
    while((fscanf(f, "%c\n", &c))!=EOF){
        i =0;
        while(i<6 && c!=pattern[i]){
            i++;
        }
        count[i]++;
    }
    i =0;
    while(i<6){
        printf("%c : %d\n", pattern[i], count[i]);
        i++;
    }


   /* we first move forward with the letter that has the greatest distance, 
   then we move to the one whose distance is smaller, and so on*/
    int distance=0;
    i = 5;
    while(i>=0){
        switch(i)
        {
            case 0 :
                distance+= count[i]*6+5;
                break;
            case 1 :
                distance+=(count[i]-1)*6;
                break;
            case 5 : 
                distance+=(count[i]-1)*6+4;
            case 4 :
                break;
            default:
                distance += (count[i]-1) * 6 + 5;
        }
        i--;
    }

    printf("length : %d\n", distance);
    fclose(f);

    return 0;
}
