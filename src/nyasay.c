#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
#include <time.h>

#include "parts.h"

int main(int argc, char** argv)
{
	// TODO: add options like -e/--eyes, -m/--mouth, -t/--tail, -s/--sides, -f/--file
	int choices[CHOICES];
	srand(time(NULL));
	for(int i = 0; i < CHOICES; i++) {
		if(argc > i + 1) {
			bool number = true;
			for(int j = 0; j < sizeof(argv[i + 1]) / sizeof(argv[i + 1][0]); j++)
				if(argv[i][j] < '0' && argv[i][j] > '9')
					number = false;
			if(number) {
				choices[i] = strtoull(argv[i + 1], NULL, 10) % COUNTS[i];
				continue;
			}
		}
		choices[i] = rand() % COUNTS[i];
	}

	fputs("(nya! ", stdout);
	char input;
	while(!feof(stdin)) {
		input = getchar();
		// it would be better to just ignore the last line...
		// but for now this works ;p
		if(input != '\n')
			putchar(input);
	}
	// TODO: add template file for customizaion
	puts(")");
	puts("  V");
	// TODO: calculate width to adjust ears
	printf(" %s  %s\n", 
			EARS[choices[EARS_INDEX]][0],
			EARS[choices[EARS_INDEX]][1]);
	printf("%s%s%s%s%s%s\n", 
			SIDES[choices[SIDES_INDEX]][0],
			EYES[choices[EYES_INDEX]][0],
			MOUTHS[choices[MOUTH_INDEX]],
			EYES[choices[EYES_INDEX]][1],
			SIDES[choices[SIDES_INDEX]][1],
			TAILS[choices[TAIL_INDEX]]);
	return 0;
}
