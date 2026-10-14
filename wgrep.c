/**
 * wgrep.c: this reads through a file and prints any lines that contain the desired string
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
#include <string.h>

void search(FILE *fp, char *term) {
	// This method with allocare the buffer, expand the buffer for any line length, 
	// %s will print the line exactly
	// strstr from documentation and internet will return the pointer to the first match
	char *line = NULL;
	size_t cap = 0;
	while (getline(&line, &cap, fp) != -1) {
		if (strstr(line, term) != NULL) {
			printf("%s", line);
		}
	}
	//getline will reuse the buffer so I only need one free
	free(line);
}
int main(int argc, char *argv[]){
	if (argc < 2) {
		//no term was given
		printf("wgrep: searchterm [file ...]\n");
		exit(1);
	}
	if (argc ==2) {
		//no file was given
		search(stdin, argv[1]);
		return 0;
	}
	for (int i = 2; i < argc; i++) {
    	FILE *fp = fopen(argv[i], "r");
    	if (fp == NULL) {
        	printf("wgrep: cannot open file\n");
        	exit(1);
    	}
    // The above is same as wcat but i is starting at 2 to account for the
    // required second command line argument
    search(fp, argv[1]);
    fclose(fp);
	}
	return 0;
}