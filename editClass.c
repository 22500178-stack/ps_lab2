#include <stdio.h>
#include <string.h>
#include "class.h"
#include "editClass.h"

void editClass(struct st_class* c[], int csize){
    char *kname[2]= {"A+~F", "P/F"};
	struct st_class* p;
	int code;
	printf(">> Enter a code of class > ");
	scanf("%d", &code);

	for(int i = 0; i < csize; i++){
		if(c[i]->code == code){
			p = c[i];
			break;
		}
	}

	if(p == NULL){
		printf("> No such class.\n");
		return;
	}

	printf("> Current: [%d] %s [credits %d - %c]\n",p->code, p->name, p->unit,kname[p -> grading - 1]);
	printf("> Enter new class name > ");
	scanf("%s", p->name);
	printf("> Enter new credits > ");
	scanf("%d", &(p->unit));
	printf("> Enter new grading(1:Grade, 2: P/F) > ");
	scanf("%d", &(p->grading));

	printf("> Modified.\n");

}
