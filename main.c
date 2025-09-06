/*
 * Name: Linn
 * Description: Takes an input from the user and determines if the number is
 * even or odd
 * Date: 09/02/25
 */

#include <stdio.h>
#include <stdlib.h>

//checks whether the number is even or odd
void checkNum(int digit) {

    if (digit % 2 == 0) {

    printf("This digit is even!\n");

    } else {

    printf("This digit is odd!\n");

    }


}

//asks for user input and returns whether the number is even
//or odd.
int main(void) {

    int userInput;

    printf("Enter a number: ");
    scanf(" %d", &userInput);

    checkNum(userInput);

    return 0;
}