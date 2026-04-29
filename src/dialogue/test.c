
#include "dialogue.h"
#include <stdio.h>

char* condition_0x01_test1 = PC_CONDITION_01(10, 1) "Hello";
char* condition_0x01_test2 = PC_CONDITION_01(4, 5) "But, ";

char* condition_0x0B_test1 = PC_CONDITION_0B(4, 5) "Who knows?";

void print_chars(char* str) {
	char* c = str;
	while (c[0] != 0) {
		if (c[0] < 0x1F) {
			printf("\\x%02x", c[0]);
		} else {
			putchar(c[0]);
		}
		c++;
	}
	printf("\n");
}

int main() {
	print_chars(condition_0x01_test1);
	print_chars(condition_0x01_test2);
	
	print_chars(condition_0x0B_test1);
	return 0;
}