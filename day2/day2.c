#include "stdio.h"
#include <stdlib.h>

typedef struct pattern{
    struct pattern *prev;
    char c;
    struct pattern *next;
}pattern_s


p_s *createPattern(pattern_s *p_s, char c, patterb_s *prev){
    p_s->c = c;
    p_s->next = malloc(sizeof(pattern_s));
    

    return p_s;
}


int main(){
    File *f = fopen("input", "r");
    if (f==NULL){
        printf("the file is not opened. \n");
        return -1;
    }

    pattern_s *p_s = malloc(sizeof(pattern_s));
    if(!id_l){
        printf("memory not allocated");
        fclose(f);
        return -1;
    }

    char[6] pattern = ["r", "o", "y", "b", "v"]

    for(int i =0; i<6; i++){
        pattern_s prev = createPattern(p_s, pattern[i]);
        p_s->next = 
    }







    return 0
}


