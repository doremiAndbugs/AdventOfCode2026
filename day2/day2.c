#include "stdio.h"
#include <stdlib.h>

typedef struct pattern{
    struct pattern *head; /* */
    struct pattern *prev;
    char c;
    struct pattern *next;
}pattern_s;

/*I need the char c, the previous node. We'll create a new node 
and linked it to the previous */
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

    char c;
    int distance=0;
    while((fscanf(f, "%c\n", &c))!=EOF){
        head = head->next;
        distance++;
        while(c!=(head->c)){
            head=head->next;
            distance++;
        }
    }

    printf("length of the programm : %d\n", distance);
    prev->next = NULL;
    freePattern(p_s);
    fclose(f);
    return 0;
}


