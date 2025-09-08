#include <stdio.h>

int main() {
    int score;
    char grade;

    printf("Enter your score (out of 100): ");
    scanf("%d", &score);

    // Grade Calculation using Ternary Operator
    grade = (score >= 90) ? 'A' :
            (score >= 80) ? 'B' :
            (score >= 70) ? 'C' :
            (score >= 60) ? 'D' :
            (score >= 37) ? 'E' : 'F';

    printf("Your grade is %c. ", grade);

    //  Additional Comments using switch-case
    switch (grade) {
        case 'A':
            printf("Excellent work!\n");
            break;
        case 'B':
            printf("Well done.\n");
            break;
        case 'C':
            printf("Good job.\n");
            break;
        case 'D':
            printf("You passed, but you could do better.\n");
            break;
        case 'E':
            printf("Work harder next time.\n");
            break;
        case 'F':
            printf("Sorry, you failed.\n");
            break;
        default:
            printf("Invalid grade.\n");
    }

    //  Eligibility Check using if-else
    if (grade == 'A' || grade == 'B' || grade == 'C' || grade == 'D' || grade == 'E') {
        printf("Congratulations! You are eligible for the next level.\n");
    } else {
        printf("Please try again next time.\n");
    }

    return 0;
}
