/*Chapter 3 Problem 2
Jasmine Beale
3/10/26
Requirements:
1. Write a program that acts as a math tutor for a young student.
2. The program should generate two random numbers to be added.
3. Display the numbers vertically like an addition problem.
4. Pause so the student can work on the problem.
5. When the student presses a key, display the correct answer.
6. Use comments to explain the code where necessary.
*/
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
using namespace std;
int main()
{
	// The seed for the number generator
	srand(time(NULL));
	// Number generater for two numbers 1 to 100
	int num1 = (rand() % 100) + 1;
	int num2 = (rand() % 100) + 1;
	int sum = num1 + num2;
	//Displaying the problem

	printf("Welcom to my Math Tutoring Program!<3 \n\n ");
	printf("Solve the followig problem:\n");
	printf("%d ",num1);
	printf("+");
	printf(" %d\n",num2);
	printf("--------\n\n");
	printf("Press the [Enter] to check the answer...\n");

	//Pausing the program untill a key is pressed
	getchar();

	// Displaying the answer
	printf("\nThe correct answer is;\n");
	printf("%d ", num1);
	printf("+");
	printf(" %d\n", num2);
	printf("--------\n\n");
	printf("%d ", sum);

}
