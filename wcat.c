/**
 * wcat.c: this reads a file as specified by the user and prints its contents. Note:
 * I was unable to fully understand the assignment just by the gitea repository so 
 * after looking up the OSTEP files I found this github repository and used it for 
 * guidance and clarity as to which each file should be completeing. Furthermore I was
 * having a lot of trouble with our test files particularly on wcat and wunzip so
 * I pulled the tests from the OSTEP repository and used those as tests.
 * @author Lucas Salas
 * @email salasld208@potsdam.edu
 * @date 13 Oct 2026
 * @course CIS 310 OS
 * @assignment Project1
 */

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
	for (int i=1; i < argc; i++) {
		FILE *fp = fopen(argv[i], "r");
		if (fp == NULL) {
			printf("wcat: cannot open file\n");
			exit(1);
		}
		//much of this was based of off the examples that are provided
		//in the OSTEP REPO

		char buffer[1000];
		// 1000 was choosen arbitrarily
		while (fgets(buffer, sizeof(buffer), fp) != NULL) {
			printf("%s", buffer);
		}

		fclose(fp);
	}
	return 0;
}