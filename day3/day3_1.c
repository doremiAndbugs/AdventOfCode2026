#include "stdio.h"
#include <stdlib.h>
#include <string.h>
#define MAX 141

/*On this function, we'll found all the trees that are on the same lign as the tree at position (x,y), if we found a tree at position x we we'll put on the 
list , the position x of the tree and we'll increment the number of tree, if not we'll just increment x.
If there is one tree that is found we'll return the number of trees that we found, if not we we'll return -1*/
int findParallelTree(int x, int y,  char input[MAX][MAX+2], int max, int tree[MAX]){
    int nb_tree=0;
    int i = x+1;
    while(i<max){
        if(input[y][i]=='#'){
            tree[nb_tree]=i;
            nb_tree++;
        }
        i++;
    }
    return (nb_tree==0) ? -1 : nb_tree;
}

/*ca compte le nombrd'arbres a partir du coin superieur droit (x,y) et des potentiels coins supeireur gauche i contenu dans tree[], (i,y) */
int countTree(int x,int y,char input[MAX][MAX+2], int max, int tree[MAX], int nb_tree){
    if(nb_tree==-1){
        return 0;
    }
    int count=0;
    for(int j = 0; j<nb_tree;j++){

        int d = tree[j]-x;
        if(y+d<max){
            if(input[y+d][x]=='#'&& input[y+d][tree[j]]=='#'){
                count++;
            }
        }
    }

    return count;
}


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

    int y=0;
    int count=0;
    int tree[MAX];
    while(y<MAX){
        int x =0;
        while(x<(MAX+2)){
            int isTree=0;
            if(input[y][x]=='#'){
                isTree = findParallelTree(x,y, input, MAX, tree );
                count += countTree(x,y,input, MAX, tree, isTree );
            }
            x++;
        }
        y++;
    }

    printf("number of tree : %d\n ", count);    

    return 0;
}