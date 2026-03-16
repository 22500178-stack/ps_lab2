#include <stdio.h>
#include "printMyClasses.h"

void printMyClasses(int my[], int msize, struct st_class* c[], int csize){
//commit#3 내 수강신청 목록&총학점 출력하기
    int total = 0;
    char *kname[2]= {"A+~F", "P/F"};

    for (int i=0; i<msize; i++){
        for (int j=0; j<csize; j++){
            if (my[i]==c[j]->code) {
                printf("[%d] %s [credit %d - %s]\n", c[j]->code, c[j]->name, c[j]->unit, kname[c[j]->grading-1]);
                total += c[j]->unit ;
                break;
            }  
        }
    }
    printf("All : %d credits\n", total);

}
