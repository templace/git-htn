/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material.
 *
 *****************************************************************************/
/**
 * @file stats.c
 * @brief Implementation file for statistical analytics on an unsigned char array.
 *
 * Implements:
 *  1. main()             - Entry point for the application.
 *  2. print_statistics() - Prints minimum, maximum, mean, and median.
 *  3. print_array()      - Prints the array elements to the screen.
 *  4. find_median()      - Returns the median value (rounded down).
 *  5. find_mean()        - Returns the mean value (rounded down).
 *  6. find_maximum()     - Returns the maximum value.
 *  7. find_minimum()     - Returns the minimum value.
 *  8. sort_array()       - Sorts the array from largest to smallest.
 *
 * @author Tran Minh Tuyen (MSSV: 202414958)
 * @date 06/12/2026
 *
 */

#include <stdio.h>
#include "stats.h"

/* Size of the Data Set */
#define SIZE (40)

int main(void) {

  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                              114, 88,   45,  76, 123,  87,  25,  23,
                              200, 122, 150, 90,   92,  87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};

  unsigned char minimum = 0;
  unsigned char maximum = 0;
  unsigned char mean = 0;
  unsigned char median = 0;

  printf("\nArray before sorting:\n");
  print_array(test, SIZE);

  sort_array(test, SIZE);
  printf("\nArray after sorting (largest to smallest):\n");
  print_array(test, SIZE);

  minimum = find_minimum(test, SIZE);
  maximum = find_maximum(test, SIZE);
  mean = find_mean(test, SIZE);
  median = find_median(test, SIZE);

  print_statistics(minimum, maximum, mean, median);
  printf("\n");

  return 0;
}

void print_statistics(unsigned char minimum, unsigned char maximum, unsigned char mean, unsigned char median) {
  printf("\nThe minimum is: %u\n", minimum);
  printf("The maximum is: %u\n", maximum);
  printf("The mean is:    %u\n", mean);
  printf("The median is:  %u\n", median);
}

void print_array(unsigned char * array, unsigned int count) {
  if (array == NULL || count == 0) {
    printf("Invalid or empty array.\n");
    return;
  }

  for (unsigned int i = 0; i < count; i++) {
    if (i > 0 && (i % 8) == 0) {
      printf("\n");
    }
    printf("%3u ", array[i]);
  }
  printf("\n");
}

unsigned char find_median(unsigned char * array, unsigned int count) {
  if (array == NULL || count == 0) {
    return 0;
  }

  /* Assumes array is already sorted from largest to smallest */
  if ((count % 2) == 0) {
    unsigned int sum_mid = (unsigned int)array[(count / 2) - 1] + (unsigned int)array[count / 2];
    return (unsigned char)(sum_mid / 2U);
  } else {
    return array[count / 2];
  }
}

unsigned char find_mean(unsigned char * array, unsigned int count) {
  if (array == NULL || count == 0) {
    return 0;
  }

  unsigned int sum = 0;
  for (unsigned int i = 0; i < count; i++) {
    sum += array[i];
  }

  return (unsigned char)(sum / count);
}

unsigned char find_maximum(unsigned char * array, unsigned int count) {
  if (array == NULL || count == 0) {
    return 0;
  }

  unsigned char max = array[0];
  for (unsigned int i = 1; i < count; i++) {
    if (array[i] > max) {
      max = array[i];
    }
  }

  return max;
}

unsigned char find_minimum(unsigned char * array, unsigned int count) {
  if (array == NULL || count == 0) {
    return 0;
  }

  unsigned char min = array[0];
  for (unsigned int i = 1; i < count; i++) {
    if (array[i] < min) {
      min = array[i];
    }
  }

  return min;
}

void sort_array(unsigned char * array, unsigned int count) {
  if (array == NULL || count < 2) {
    return;
  }

  for (unsigned int i = 0; i < count - 1; i++) {
    for (unsigned int k = 0; k < count - i - 1; k++) {
      if (array[k] < array[k + 1]) {
        unsigned char temp = array[k];
        array[k] = array[k + 1];
        array[k + 1] = temp;
      }
    }
  }
}
