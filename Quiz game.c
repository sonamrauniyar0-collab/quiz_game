#include <stdio.h>
int main() 
    {
    int score = 0;
    char answer;

    printf("=== WELCOME TO THE C QUIZ GAME ===\n\n");

    /* Question 1 */
    printf("1. What is the capital of Nepal?\n");
    printf("A. Pokhara\nB. Kathmandu\nC. Lalitpur\nD. Biratnagar\n");
    printf("Your answer: ");
    scanf(" %c", &answer);

    if (answer == 'B' || answer == 'b') 
    {
        printf("Correct!\n\n");
        score++;
    }
     else 
    {
        printf("Wrong! Correct answer is B.\n\n");
    }

    //* Question 2 *
      printf("\n2. Which number system is used by computers?\n");
    printf("A. Decimal\nB. Binary\nC. Octal\nD. Hexadecimal\n");
    printf("Your answer: ");
    scanf(" %c", &answer);

    if
     (answer == 'B' || answer == 'b') 
    {
        printf("Correct!\n\n");
        score++;
    }
     else 
    {
        printf("Wrong! Correct answer is C.\n\n");
    }

    /* Question 3 */
    printf("3. Which data type is used to store decimal values in C?\n");
    printf("A. int\nB. char\nC. float\nD. void\n");
    printf("Your answer: ");
    scanf(" %c", &answer);

    if
     (answer == 'C' || answer == 'c') 
    {
        printf("Correct!\n\n");
        score++;
    }
     else 
    {
        printf("Wrong! Correct answer is C.\n\n");
    }

    /* Final Score */
    printf("=== QUIZ OVER ===\n");
    printf("Your final score is: %d / 3\n", score);

    if (score == 3) 
    {
        printf("Excellent! \n");
    }
     else if (score == 2) 
    {
        printf("Good job!\n");
    }
     else 
    {
        printf("Better luck next time!\n");
    }

    return 0;
}
