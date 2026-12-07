#include "stdio.h"
#include <stdlib.h>

typedef struct pattern{
    struct pattern *head; /* */
    struct pattern *prev;
    char c;
    int distance;
    struct pattern *next;
}pattern_s;


void fill(FILE *f, pattern_s *p){
    char c;
    char c_COUNT;
    int i =0;
    int distance=0;
    while((fscanf(f, "%c\n", &c))!=EOF && i<5){
        while((fscanf(f, "%c\n", &c_COUNT))!=EOF && (p->c)!=c_COUNT){
            distance++;
        }
        p->distance=distance;
        p=p->next;
        i++;
    }
}


pattern_s *maxDistance(pattern_s *p){
    if(p==NULL){
        return NULL;
    }
    int i =0;
    int max=0;
    pattern_s *letter;
    while(i<5){
        if((p->distance)>max){
            max = p->distance;
            letter = p;
        }
        p = p->next;
        i++;
    }
    return letter;
}

void insert(char c, pattern_s *prev){
    pattern_s *new_node = malloc(sizeof(pattern_s));
    new_node->c = c;

    if(prev){
        prev->next = new_node;
    }
    new_node->prev = prev;
    new_node->next = NULL;

}

void freePattern(pattern_s *p){
    pattern_s *tmp;

    while(p!=NULL){
        tmp = p->next;
        free(p);
        p = tmp;
    }
}


int main(){

    FILE *f = fopen("input", "r");
    if (f==NULL){
        printf("the file is not opened. \n");
        return -1;
    }

    pattern_s *p_s = malloc(sizeof(pattern_s));
    if(!p_s){
        printf("memory not allocated");
        fclose(f);
        return -1;
    }

    char pattern[6] = {'r','o', 'y','g', 'b', 'v'};
    pattern_s *prev = p_s;
    pattern_s *head;
    printf("%c\n", p_s->c);
    for(int i =0; i<6; i++){
        insert(pattern[i],prev);
        if(i==0){
            head = prev->next;
        }
        prev = prev->next;
        printf("%d : %c\n", i, prev->c);

    }

    prev->next = head;
    head->prev = prev;

    int distance=0;
    char c;
    while((c=fgetc(f))!=EOF){
        fill(f, p_s->next);
        pattern_s *letter = maxDistance(p_s);
        fseek(f, letter->distance, SEEK_CUR);
        distance += (letter->distance) +1 ;
        printf("%c\n", c);

    }
    printf("distance : %d\n", distance);

    return 0;
}
