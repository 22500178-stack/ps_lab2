#include <stdio.h>
#include <stdlib.h>
#include "class.h"
#include "addNewClass.h"

int addNewClass(struct st_class* c[], int csize){

	struct st_class* p = (struct st_class*)malloc(sizeof(struct st_class));

	int joongbok;

	while(1){
		joongbok = 0;
		printf(">> code number > ");
		scanf("%d", &(p->code));

		for(int i = 0; i < csize; i++){
			if(c[i]->code == p->code){
				joongbok = 1;
				break;
			}
		}

		if(joongbok == 0) break;
		printf("> Duplicated code. Try again.\n");
	}

	printf(">> code number > ");
	scanf("%d", &(p->code));
	printf(">> class name > ");
	scanf("%s", p->name);
	printf(">> credits > ");
	scanf("%d", &(p->unit));
	printf(">> grading (1: A+~F, 2: P/F) > ");
	scanf("%d", &(p->grading));

	c[csize] = p;
	return csize+1;
}