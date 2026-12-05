#include <stdio.h>

#define pass 0
#define error 1

int main(int argc, char* argv[]) {
	int x = 10;
	int *p = &x;
	
	printf("%d", *p);

	return pass;
}



/* 

Da pra ver o tamanho da variável/ponteiro:

printf("%zu\n", sizeof(p));

*/