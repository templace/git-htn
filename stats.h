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
 * @file stats.h
 * @brief Header file with declarations and prototypes for stats.c.
 *
 * Contains function prototypes and documentation for performing statistical
 * analytics (minimum, maximum, mean, median) and descending sorting on an
 * array of unsigned char values.
 *
 * @author Tran Minh Tuyen (MSSV: 202414958)
 * @date 06/12/2026
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

/**
 * @brief Prints the statistics of a set of data.
 *
 * Takes the minimum, maximum, mean, and median values and prints them
 * to standard output.
 *
 * @param minimum The minimum number of the given array.
 * @param maximum The maximum number of the given array.
 * @param mean The mean of the given array.
 * @param median The median of the given array.
 *
 * @return void.
 */
void print_statistics(unsigned char minimum, unsigned char maximum, unsigned char mean, unsigned char median);

/**
 * @brief Prints the contents of a given array.
 *
 * Takes a pointer to an array and its length, then prints its elements
 * formatted on the screen.
 *
 * @param array Pointer to a data set.
 * @param count Number of items in the data set.
 *
 * @return void.
 */
void print_array(unsigned char * array, unsigned int count);

/**
 * @brief Finds the median of the given array.
 *
 * Computes the median value of the data set, rounded down to the nearest
 * integer. Assumes the array is already sorted from largest to smallest.
 *
 * @param array Pointer to a sorted data set.
 * @param count Number of items in the data set.
 *
 * @return The median value of the given array, or 0 if input is invalid.
 */
unsigned char find_median(unsigned char * array, unsigned int count);

/**
 * @brief Finds the mean of the given array.
 *
 * Computes the arithmetic mean of the data set, rounded down to the
 * nearest integer.
 *
 * @param array Pointer to a data set.
 * @param count Number of items in the data set.
 *
 * @return The mean value of the given array, or 0 if input is invalid.
 */
unsigned char find_mean(unsigned char * array, unsigned int count);

/**
 * @brief Finds the maximum of the given array.
 *
 * Scans the data set and returns the largest value.
 *
 * @param array Pointer to a data set.
 * @param count Number of items in the data set.
 *
 * @return The maximum value of the given array, or 0 if input is invalid.
 */
unsigned char find_maximum(unsigned char * array, unsigned int count);

/**
 * @brief Finds the minimum of the given array.
 *
 * Scans the data set and returns the smallest value.
 *
 * @param array Pointer to a data set.
 * @param count Number of items in the data set.
 *
 * @return The minimum value of the given array, or 0 if input is invalid.
 */
unsigned char find_minimum(unsigned char * array, unsigned int count);

/**
 * @brief Sorts the given array from largest to smallest.
 *
 * Reorders the array in place so that index 0 holds the largest value and
 * index (count - 1) holds the smallest value.
 *
 * @param array Pointer to a data set.
 * @param count Number of items in the data set.
 *
 * @return void.
 */
void sort_array(unsigned char * array, unsigned int count);

#endif /* __STATS_H__ */
