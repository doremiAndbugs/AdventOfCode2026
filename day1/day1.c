#include "stdio.h"
#include <stdlib.h>
#include <stdbool.h>


/*This struct represent a linked list with the id and its occurences*/
typedef struct list {
    int id;
    int occ;
    struct list *next;
}id_list;


id_list *find(int n, id_list *l){
    id_list *current = l;
    while((current->id)!=n && (current->next)!=NULL && (current->id)!=-1){ //if if find the id then we return the struct of the id, 
        current = current->next;                      // if we arrive at the end (which mean that n is not in the list) of the linked list we return the last id in the struct
    }                                                 // if current->id==-1 it means that the list is empty , so we return this cell to put the first id in it
    return current;

}

void bubbleSortDecreasing(id_list **l){
    id_list *curr=*l;
    id_list *end=NULL;
    id_list *tmp;
    id_list *prev;


    int n1;
    int n2;
    while((*l)->next!=end){//if end is juste after the first cell then its sorted
        prev=NULL;
        curr=*l;
        while(curr->next!=end ){ 
            n1=curr->occ;
            n2=(curr->next)->occ;
            if(n1<n2){
                tmp= curr->next;
                if(prev==NULL){
                    *l=tmp;
                }else{
                    prev->next=tmp;
                }
                curr->next = tmp->next;
                tmp->next = curr;
                prev=tmp;
            }else{
                prev=curr;
                curr = curr->next;
            }    
        }
        end=curr;
    }
    printf("decreasing version\n");
}

void bubbleSortIncreasing(id_list **l){
    id_list *curr=*l;
    id_list *end=NULL;
    id_list *tmp;
    id_list *prev;


    int n1;
    int n2;
    while((*l)->next!=end){//if end is juste after the first cell then its sorted
        prev=NULL;
        curr=*l;
        while(curr->next!=end ){ 
            n1=curr->occ;
            n2=(curr->next)->occ;
            if(n1>n2){
                tmp= curr->next;
                if(prev==NULL){
                    *l=tmp;
                }else{
                    prev->next=tmp;
                }
                curr->next = tmp->next;
                tmp->next = curr;
                prev=tmp;
            }else{
                prev=curr;
                curr = curr->next;
            }    
        }
        end=curr;
    }
    printf("increasing\n");
}


int main(){
    //step 1 : open the file
    FILE* f;
    
    
    f = fopen("input", "r");
    if (f==NULL){
        printf("the file is not opened. \n");
        return -1;
    }

    //step 2a : create the linked list

    id_list *id_l =  malloc(sizeof(id_list));
    if(!id_l){
        printf("memory not allocated. \n");
        fclose(f);
        return -1;
    }
    id_l->id=-1;
    id_l->occ=-1;
    id_l->next = NULL;    

    //step 3 : fill the linked list

    int c;
    id_list *current = malloc(sizeof(id_list));
    
    if(!current){
        printf("memory not allocated");
        free(id_l);
        fclose(f);
        return -1;
    }

    while((fscanf(f, "%d", &c))!=EOF){ //this loop will will fill the linked list with all the id's and their occurences
        current = find(c, id_l);
        if((current->id)==c){ //If c is already in the list
            current->occ++;
        }else{
            if((current->id)==-1 && (current->occ)==-1){//if the list is empty 
                current->id = c;
                current->occ = 1;
                current->next = NULL;
            }else{//if c is not in the list but the list is not empty
                current->next = malloc(sizeof(id_list));
                current->next->id=c;
                current->next->occ = 1;
                current->next->next = NULL;
            }
        }
    }
    

    //step 4 : sorted the linked list in descending order according to the number of occurences of each id
    bubbleSortDecreasing(&id_l);


    //setp 5 : multiplication of the first three id
    int res=1;
    int i=0;
    printf("%d\n", (id_l->id));
    while(i<3 && id_l->next!=NULL){
        res=res*(id_l->id);
        id_l = id_l->next;
        i++;
    }
    printf("answer : %d\n", res);

    //second part of day 1
    bubbleSortIncreasing(&id_l);
    res=1;
    i=0;
    while(i<3 && id_l->next!=NULL){
        res=res*(id_l->id);
        id_l = id_l->next;
        i++;
    }
    printf("answer : %d\n", res);

    id_list *tmp;
    while(id_l->next!=NULL){
        tmp=id_l->next;
        free(id_l);
        id_l = tmp;
    }
    free(id_l);
    fclose(f);
    return 0;

}