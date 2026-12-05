#include <stdio.h>
#include <string.h>

#include "txt.h"

#define SIZE 256 // maybe 256?...

void read(FILE *fp, char * archive);
void write(FILE *fp, char * archive, char * user_text);

int main(int argc, char *argv[]) {
	char input[SIZE];
	char archive[SIZE];

	int size_write;

	FILE *file_path;

	if (argc > 1 && strcmp(argv[1], "read") == 0) {
		printf("Says the archive name:\n");
		if (fgets(archive, sizeof archive, stdin) == NULL)
			return 1;
		archive[strcspn(archive, "\n")] = '\0';
		read(file_path, archive);	
	}
	else if (argc > 1 && strcmp(argv[1], "write") == 0) {

		printf("Archive/Path name:\n");

    		if (fgets(archive, sizeof archive, stdin) == NULL)
        		return 1;
    		archive[strcspn(archive, "\n")] = '\0';
		
		printf("What would you like to write?:\n");

    		if (fgets(input, sizeof input, stdin) == NULL)
        		return 1;
    		input[strcspn(input, "\n")] = '\0';
		write(file_path, archive, input);
	}
	else {
		printf("Use arguments 'read' or 'write' after .exe\n");
		return 1;
	}
	return 0;
}

void read(FILE *fp, char * archive) {
	fp = fopen(archive, "r");
	if (fp == NULL) {
		printf("File don't exist");
		return;
	}

	char line[SIZE];
	while (fgets(line, sizeof line, fp) != NULL)
		fputs(line, stdout);

	fclose(fp);
}

void write(FILE *fp, char * archive, char * user_text) {
	fp = fopen(archive, "w");
	if (fp == NULL) {
		printf("The file is not opened. I can't do this!");
		return;
	}
	fprintf(fp, "%s\n", user_text);
	fclose(fp);
}
