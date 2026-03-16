#include <stdio.h>
#include <string.h>
#include "class.h"
#include "findClasses.h"

void findClasses(char* name, struct st_class* c[], int csize){
    char *kname[2]= {"A+~F", "P/F"};

    
	int count = 0;

	printf("Searching (keyword : %s)\n", name);
	for(int i=0; i<csize; i++){
		if(strstr(c[i]->name, name)){
			printf("[%d] %s [credit %d - %s]\n",c[i]->code, c[i]->name, c[i]->unit, kname[c[i]->grading-1]);
			count++;
		}
	}
	printf("%d classes found.\n", count);
}