/**
 * wunzip.c: this unzips a file
 *  Note: I was unable to fully understand the assignment just by the gitea repository so 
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
	if (argc < 2) {
	//no file was given
		printf("wunzip: file1 [file2 ...]\n");
		exit(1);
	}

	//same as wcat
	for (int i=1; i<argc; i++) {
		FILE *fp = fopen(argv[i], "r");
		if (fp == NULL){
			printf("wunzip: cannot open file\n");
			exit(1);
		}

		int count;
		while (fread(&count, sizeof(int), 1, fp) == 1) {
			//the byte after the count is the character meant to repeat
			int c = fgetc(fp);
			for (int j = 0; j < count; j++) {
				putchar(c);
			}
		}

		fclose(fp);
	}
	return 0;
}