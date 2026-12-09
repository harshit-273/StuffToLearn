#include <stdio.h>
#include <stdbool.h>

int main() {
	// Arithematic operators
	int a = 13, b = 6, c = 19, d = 23;
	printf("5 + 6 = %d\n", 5+6); // addition
	printf("5 - 6 = %d\n", 5-6); // subtraction
	printf("5 * 6 = %d\n", 5*6); // multiplication
	printf("13 / 6 = %d\n", 13/6); // division // dividing by 0 gives an error
	printf("13 \% 6 = %d\n", 13%6); // remainder
	printf("a = %d and b = %d\n", a, b);
	printf("++a = %d\n", ++a); // adds 1 to the variable before performing any operations with the variable
	printf("--b = %d\n", --b); // subtracts 1 from the variable before performing any operations with the variable
	printf("c = %d and d = %d\n", c, d);
	printf("c++ = %d\n", c++); // adds 1 to the variable after performing the operation on the variable
	printf("d-- = %d\n", d--); // subtracts 1 from the varaible after performing the opertaion on the variable

	// Relational operators
	printf("5 < 6: %d\n", 5<6); // less than
	printf("5 > 6: %d\n", 5>6); // greater than
	printf("5 <= 6: %d\n", 5<=6); // less than or equal to
	printf("5 >= 6: %d\n", 5>=6); //greater than or equal to
	printf("5 == 6: %d\n", 5==6); // equal to
	printf("5 != 6: %d\n", 5!= 6); // not equal to

	// Logical operators
	printf("1 && 1 = %d\n", 1&&1); // if both the conditions are true then true
	printf("0 || 0 = %d\n", 0||0); // if both the conditions are false then false
	printf("!1 = %d\n", !1); // if true then false and vice versa

	// Bitwise operators
	printf("2 & 1 = %d\n", 2&1); // performs AND operation on the binary version of the numbers
	printf("2 | 1 = %d\n", 2|1); // performs OR operation on the binary version of the numbers
	printf("25 ^ 5 = %d\n", 25^5); // performs XOR operation on the binary version of the numbers
	printf("~25 = %d\n", ~25); // performs NOT operation on the binary version of the number
	printf("25 << 2 = %d\n", 25 << 2); // performs multiplication of left operand with the 2 to the power of right operand(moving bits to the left and appending with 0)
	printf("25 >> 2 = %d\n", 25 >> 2); // performs division of left operand with the 2 to power of the right operand(moving bits to the right)

	// Assignment operators
	int e = 34; // assigning the value of the right operand to the left operand
	printf("e = %d\n", e);
	e += 2; // assigning the value of e+2 to e(e = e+2)
	printf("After e += 2: %d\n", e);
	e -= 2; // assigning the value of e-2 to e
	printf("After e -= 2: %d\n", e);
	e *= 2; // assigning the value of e*2 to e
	printf("After e *= 2: %d\n", e);
	e /= 2; // assigning the value of e/2 to e
	printf("After e /= 2: %d\n", e);
	e %= 2; // assigning the value of e%2 to e
	printf("After e \%= 2: %d\n", e);
	e &= 2; // assigning the value of e&2 to e
	printf("After e &= 2: %d\n", e);
	e |= 2; // assigning the value of e|2 to e
	printf("After e |= 2: %d\n", e);
	e ^= 3; // assigning the value of e^3 to e
	printf("After e ^= 3: %d\n", e);
	e <<= 2; // assigning the value of e<<2 to e
	printf("After e <<= 2: %d\n", e);
	e >>= 2; // assigning the value of e>>2 to e
	printf("After e >>= 2: %d\n", e);

	return 0;
}

/*
Output:
5 + 6 = 11
5 - 6 = -1
5 * 6 = 30
13 / 6 = 2
13 % 6 = 1
a = 13 and b = 6
++a = 14
--b = 5
c = 19 and d = 23
c++ = 19
d-- = 23

5 < 6: 1
5 > 6: 0
5 <= 6: 1
5 >= 6: 0
5 == 6: 0
5 != 6: 1

1 && 1 = 1
0 || 0 = 0
!1 = 0

2 & 1 = 0
2 | 1 = 3
25 ^ 5 = 28
~25 = -26
25 << 2 = 100
25 >> 2 = 6

e = 34
After e += 2: 36
After e -= 2: 34
After e *= 2: 68
After e /= 2: 34
After e %= 2: 0
After e &= 2: 0
After e |= 2: 2
After e ^= 3: 1
After e <<= 2: 4
After e >>= 2: 1
*/