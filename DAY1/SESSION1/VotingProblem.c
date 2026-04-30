#include<stdio.h>

int main(){
    int NumberOfvote;
    int N=5;

    int map[6]={0};
    int valid=0,invalid=0;
    printf("Enter number of Votes:");
    scanf("%d",&N);

    for(int i=0;i<N;i++){
        scanf("%d",&vote);

        if(vote>=1&&vote<=candidates){
            map[vote]++;
            valid++;
        }
        else{
            invalid++;
        }
    }
}