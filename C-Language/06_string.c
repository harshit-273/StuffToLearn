#include <stdio.h>
#include <string.h>

int main() {
	char str[] = "some string"; // declaration and assignment of a string
	printf("string - \"%s\"\n", str);

	printf("size of the string is %d\n", strlen(str)); // strlen() will count all the characters including whitespace excluding "\0"(null terminator at the end of the string)

	printf("6th character of the string is %c\n", str[5]);

	return (0);
}

/*
Output:
string - "some string"
size of the string is 11
6th character of the string is s
*/