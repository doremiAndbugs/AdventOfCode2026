#include stdio.h
#include <stdlib.h>


/*This struct represent the id and is number of occurences*/
typedef struct{
    int id;
    int occ;
}id_occ

int main(){
    //step 1 : open the file
    FILE* f;
    
    
    f = fopen("input", "r");
    if (f==NULL){
        printf("the file is not opened. \n");
        return -1:
    }

    //step 2a : create the struct and the dynamic array
    id_occ id_o;
    id_occ* id_list;
    int size = 2;

    id_list = (id_occ*)malloc(size*id_occ);

    if(!id_list){
        printf("memory not allocated. \n");
        fclose(f);
        return -1;
    }

    while(fscanf(f, "%d")!=EOF)




    return 0;

}