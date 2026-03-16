#include <stdio.h>
#include "class.h"
#include "applyMyClasses.h"

int applyMyClasses(int my[], int msize, struct st_class* c[], int csize){
    int code;
    int i;
    int exist = 0;
    int joongbok = 0;

    //commit#1 과목코드 입력받기 & 존재여부 확인
    scanf("%d", &code);

    for (i=0; i<csize; i++){
        if (c[i]->code == code) {
            exist = 1;
            break;
        }
    }

    if (exist == 0 ) printf("there's no class\n");

    //commit#2 과목코드 중복 확인 (내 수업안에 이미 들어있는지)
    for (i=0; i<msize; i++){
        if (my[i] == code) {
            joongbok = 1;
            break;
        }
    }
    if (joongbok==1) printf("already applied\n");

    my[msize]=code; //msize번째에 입력받은 code를 추가
    msize++;
	
	return msize ;
}
