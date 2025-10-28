// sort.c
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>   // til tolower()
#include "sort.h"

// Bytter to elementer i arrayet
void swap(char *a, char *b) {
    char temp = *a;
    *a = *b;
    *b = temp;
}

// Sammenligner bogstaver uafhængigt af store/små
bool letters_in_order(char a, char b) {
    a = tolower(a);
    b = tolower(b);
    return a <= b;
}

// Sammenligner tal i stigende orden
bool numbers_in_ascending_order(char a, char b) {
    return a <= b;
}

// Bubble sort
void bubble_sort(char arr[], int n, bool (*pair_is_in_order)(char a, char b)) {
    bool swapped;
    do {
        swapped = false;
        for (int i = 1; i < n; i++) {
            if (!pair_is_in_order(arr[i - 1], arr[i])) {
                swap(&arr[i - 1], &arr[i]);
                swapped = true;
            }
        }
    } while (swapped);
}
