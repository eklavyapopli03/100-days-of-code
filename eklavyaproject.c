#include <stdio.h>

int main() {
    int choice;
    int score = 0;
    int answer;

    do {
        printf("\n=== Online Quiz System ===\n");
        printf("1. Start Quiz\n");
        printf("2. Check Score\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            score = 0;

            printf("\nQ1) What is the capital of India?\n");
            printf("1) Mumbai\n2) Kolkata\n3) New Delhi\n4) Chennai\n");
            printf("Your answer: ");
            scanf("%d", &answer);
            if (answer == 3) score++;

            printf("\nQ2) Which planet is known as the Red Planet?\n");
            printf("1) Earth\n2) Mars\n3) Venus\n4) Jupiter\n");
            printf("Your answer: ");
            scanf("%d", &answer);
            if (answer == 2) score++;

            printf("\nQ3) Who wrote the national anthem of India?\n");
            printf("1) Rabindranath Tagore\n2) Mahatma Gandhi\n3) Subhas Chandra Bose\n4) Bankim Chandra\n");
            printf("Your answer: ");
            scanf("%d", &answer);
            if (answer == 1) score++;

            printf("\nQ4) Which is the largest ocean on Earth?\n");
            printf("1) Pacific Ocean\n2) Atlantic Ocean\n3) Indian Ocean\n4) Arctic Ocean\n");
            printf("Your answer: ");
            scanf("%d", &answer);
            if (answer == 1) score++;

            printf("\nQ5) How many continents are there in the world?\n");
            printf("1) 5\n2) 6\n3) 7\n4) 8\n");
            printf("Your answer: ");
            scanf("%d", &answer);
            if (answer == 3) score++;

            printf("\nQuiz Completed.\n");
            break;

        case 2:
            printf("\nYour total score is: %d out of 5\n", score);
            break;

        case 3:
            printf("\nExiting the quiz. Goodbye!\n");
            break;

        default:
            printf("\nInvalid choice. Try again.\n");
        }

    } while (choice != 3);

    return 0;
}