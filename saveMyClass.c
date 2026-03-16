#include <stdio.h>
#include "saveMyClass.h"

void saveMyClass(int my[], int msize, struct st_class* c[], int csize){
    FILE* file;
    int total = 0; //total 학점
    int credit1=0; //grade
    int credit2=0; //P/F
    int number=0; //과목에게 번호 부여
    char *kname[2]= {"A+~F", "P/F"};

    //commit#4 수강과목 정보 저장 및 학점 카운트 구현
    file = fopen("my_classes.txt","w");
    if (file==NULL)return;

    for (int i=0; i<msize; i++){
        for (int j=0; j<csize; j++){
            if (my[i]==c[j]->code){
                fprintf(file, "%d. [%d] %s [credit %d - %s]\n", number+1, c[j]->code, c[j]->name, c[j]->unit, kname[c[j]->grading-1]);
                total += c[j]->unit;
                
                //grade or P/F
                if (c[j]->grading == 1) credit1 += c[j]->unit; 
                else if (c[j]->grading ==2) credit2 += c[j]->unit;

                number++;
                break;
            }
        }
    }

    //commit#5 강의수, 학점수 파일에 저장 및 파일 닫기
    fprintf(file, "All: %d classes, %d credits (A+~F %d credits, P/F %d credits)\n", msize, total, credit1, credit2);

    fclose(file);
}