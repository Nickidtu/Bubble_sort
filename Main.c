// main.c
#include <stdio.h>
#include "sort.h"

int main() {
    // Test 1: bogstaver
    char letter_arr1[] = {'z', 'S', 's', 'a'};
    int n1 = sizeof(letter_arr1) / sizeof(letter_arr1[0]);

    printf("Før sortering (bogstaver): ");
    for (int i = 0; i < n1; i++) printf("%c ", letter_arr1[i]);
    printf("\n");

    bubble_sort(letter_arr1, n1, letters_in_order);

    printf("Efter sortering: ");
    for (int i = 0; i < n1; i++) printf("%c ", letter_arr1[i]);
    printf("\n\n");

    // Test 2: tal
    int number_arr1[] = {4, -1, 2, 9};  // Brug int i stedet
    int n2 = sizeof(number_arr1) / sizeof(number_arr1[0]);

    printf("Før sortering (tal): ");
    for (int i = 0; i < n2; i++) printf("%d ", number_arr1[i]);
    printf("\n");

    bubble_sort(number_arr1, n2, numbers_in_ascending_order);

    printf("Efter sortering: ");
    for (int i = 0; i < n2; i++) printf("%d ", number_arr1[i]);
    printf("\n");

    return 0;
}
