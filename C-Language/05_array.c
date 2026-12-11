#include <stdio.h>

void main() {
	int arr[5] = {0, 1, 2, 3, 4}; // declaration and assignment of the arrray
	arr[1] = -1; // accessing an array element

	printf("%d\n", arr[1]);

	printf("Number of elements in the array are %d\n", (sizeof(arr)/sizeof(arr[0]))); // sizeof() is function used to get the size of anything in bytes
}

/*
Output:
-1
Number of elements in the array are 5
*/