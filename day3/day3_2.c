#include "stdio.h"
#include <stdlib.h>
#include <string.h>
#define MAX 141

int main(){
    FILE *f = fopen("input", "r");
    if(!f){
        printf("The file is not open.\n");
        return -1;
    }
    char input[MAX][MAX+2];

    int n=0;
    while(n<MAX && fgets(input[n], MAX+2, f)!=NULL){
        n++;
    }
    fclose(f);

    int count=0;
    for(int ay=0; ay<MAX;ay++){
        for(int ax=0;ax<MAX;ax++){
            if(input[ay][ax]!='#'){
                continue;
            }
            for(int by = 0; by<MAX; by++){
                for(int bx =0; bx<MAX; bx++){
                    if((input[by][bx]!='#' )||(bx==ax && by==ay) ){
                        continue;
                    }
                    
                    int dx=bx-ax;
                    int dy = by-ay;

                    int cx = bx-dy;
                    int cy = by+dx;
                    int ex = ax -dy;
                    int ey = ay +dx;

                    if(cx<0 || cx>MAX || cy<0 || cy>MAX ){
                        continue;
                    }
                    if(ex<0 || ex>MAX || ey<0 || ey>MAX){
                        continue;
                    }

                    if(input[cy][cx]=='#' && input[ey][ex]=='#'){
                        count++;
                    }
                }
            }
        }
    }

    printf("number of tree : %d\n ", count/4);    

    return 0;
}