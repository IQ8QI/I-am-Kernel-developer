#include <assert.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

#define YES 1
#define NO 0

char *reverse(char *s);

int main(void)
{
	char *line = NULL;
	size_t len = 0;

	while (getline(&line, &len, stdin) >= 0) {
		reverse(line);
	}
	free(line);
	return 0;
}

// Put null terminated string into stdout in reverse
// String is assumed to be ONLY ONE LINE
char *reverse(char *s){
	char nlinefound = NO;
	int index = 0;

	// Find index of null character
	// Check if string contains new line character
	while (s[index] != '\0') {
		if (s[index] == '\n')
			nlinefound = YES;
		++index;
	}

	--index; // Point index to character right before null
	if (nlinefound)		// If last string character is new line
		--index;	// put index right before it
	while (index >= 0) {
		putchar(s[index]);
		--index;
	}
	if (nlinefound)
		putchar('\n');
	return s;
}
