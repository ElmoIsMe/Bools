#include <stdio.h>
#include <stdbool.h>
int main(void) {
    bool IsRaining = false;
    bool HaveUmbrella = false;
    int answer;

    printf("Is it raining?\n 1 : Yes\n 0 : No\n");
    scanf("%d", &answer);

    if (answer == 1) {
        IsRaining = true;
    }
    printf("Do you have umbrella?\n 1 = Yes\n 0 = No\n");
    scanf("%d", &answer);

    if (answer == 1) {
        HaveUmbrella = true;
    }

    if(IsRaining) {
        printf("It is Raining.\n");
    }
    else {
        printf("It is not raining.\n");
    }

    if (IsRaining && HaveUmbrella) {
        printf("You can go Outside\n");
    }
    else if (IsRaining && !HaveUmbrella) {
        printf("Dont go outside.\n");
    }
    else {
        printf("Weather is good.\n");
    }
    /**************************************************************************************/
    int num;
    bool TallEnough;
    bool Passed;
    bool LuckyNUmber;

    printf("Please enter height in foot\n");
    scanf("%d", &num);
    TallEnough = (num >= 6);
    if (TallEnough) {
        printf("Your tall enough\n");
    }
    else {
        printf("Too short\n");
    }


    printf("Please enter your test score\n");
    scanf("%d", &num);
    Passed = (num >= 65);
    if (Passed) {
        printf("You passed\n");
    }
    else {
        printf("Your failed\n");
    }



    printf("Enter a lucky number\n");
    scanf("%d", &LuckyNUmber);
    LuckyNUmber = (num = 7);
    if (LuckyNUmber) {
        printf("You are lucky\n");
    }
    else {
        printf("Just a regular number\n");
    }
}