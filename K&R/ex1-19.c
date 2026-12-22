#include <stdio.h>

#define YES 1
#define NO 0

void reverse(char *s);

int main(void)
{
	return 0;
}

// Put null terminated string into stdout in revers
void reverse(char *s){
	char nlinefound = NO;
	unsigned int index = 0;

	// Find index of null character
	// Check if string conains new line character
	while (s[index] != 0) {
		if (s[index] == '\n')
			nlinefound = YES;
		++index;
	}

	--index; // Point index to character right before null
	if (nlinefound)		// If last string character is nline
		--index;	// put index right before it
	while (index > 0) {
		putchar(s[index]);
	}
	if (nlinefound)
		putchar('\n');
}
