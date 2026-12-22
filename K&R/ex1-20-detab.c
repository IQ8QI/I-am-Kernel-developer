#include <stdio.h>

#define TABLEN 8

int main(void)
{
	int c;
	unsigned int column = 0;
	short nspaces = 0;

	while ((c = getchar()) != EOF) {
		switch (c){
		case '\t':
			nspaces = TABLEN - (column % TABLEN);
			for (int i = 0; i < nspaces; i++)
				putchar(' ');
			column += nspaces;
			//nspaces = 0;
			break;
		case '\n':
			putchar('\n');
			column = 0;
			break;
		default:
			putchar(c);
			column++;
			break;
		}
	}
	return 0;
}
