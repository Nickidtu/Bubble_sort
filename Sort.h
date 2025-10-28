// sort.h
#ifndef SORT_H
#define SORT_H

#include <stdbool.h>

// Simple funktioner til char arrays
void swap(char *a, char *b);
bool letters_in_order(char a, char b);
bool numbers_in_ascending_order(char a, char b);
void bubble_sort(char arr[], int n, bool (*pair_is_in_order)(char a, char b));

#endif