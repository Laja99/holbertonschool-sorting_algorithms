#include "sort.h"
#include <stdlib.h>
#include <stdio.h>

/**
 * print_subarray - Prints a sub-array
 * @array: The array
 * @start: Start index
 * @end: End index (exclusive)
 */
void print_subarray(int *array, size_t start, size_t end)
{
	size_t i;

	for (i = start; i < end; i++)
	{
		if (i > start)
			printf(", ");
		printf("%d", array[i]);
	}
}

/**
 * merge - Merges two sorted sub-arrays
 * @array: The original array
 * @temp: Temporary array for merging
 * @left: Start index of left sub-array
 * @mid: End index of left sub-array (exclusive)
 * @right: End index of right sub-array (exclusive)
 */
void merge(int *array, int *temp, size_t left, size_t mid, size_t right)
{
	size_t i, j, k;

	printf("Merging...\n");
	printf("[left]: ");
	print_subarray(array, left, mid);
	printf("\n[right]: ");
	print_subarray(array, mid, right);
	printf("\n");

	i = left;
	j = mid;
	k = left;

	while (i < mid && j < right)
	{
		if (array[i] <= array[j])
			temp[k++] = array[i++];
		else
			temp[k++] = array[j++];
	}

	while (i < mid)
		temp[k++] = array[i++];

	while (j < right)
		temp[k++] = array[j++];

	for (i = left; i < right; i++)
		array[i] = temp[i];

	printf("[Done]: ");
	print_subarray(array, left, right);
	printf("\n");
}

/**
 * merge_sort_recursive - Recursively sorts array using merge sort
 * @array: Array to sort
 * @temp: Temporary array
 * @left: Start index
 * @right: End index (exclusive)
 */
void merge_sort_recursive(int *array, int *temp, size_t left, size_t right)
{
	size_t mid;

	if (right - left < 2)
		return;

	mid = left + (right - left) / 2;

	merge_sort_recursive(array, temp, left, mid);
	merge_sort_recursive(array, temp, mid, right);
	merge(array, temp, left, mid, right);
}

/**
 * merge_sort - Sorts an array of integers using Merge sort algorithm
 * @array: Array to be sorted
 * @size: Size of the array
 */
void merge_sort(int *array, size_t size)
{
	int *temp;

	if (!array || size < 2)
		return;

	temp = malloc(sizeof(int) * size);
	if (!temp)
		return;

	merge_sort_recursive(array, temp, 0, size);

	free(temp);
}
