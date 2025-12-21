#include "sort.h"
#include <stdio.h>

/**
 * print_subarray - Prints a sub-array
 * @array: Array to print
 * @low: Starting index
 * @size: Size to print
 */
void print_subarray(int *array, size_t low, size_t size)
{
	size_t i;

	for (i = low; i < low + size; i++)
	{
		if (i > low)
			printf(", ");
		printf("%d", array[i]);
	}
	printf("\n");
}

/**
 * bitonic_merge - Merges a bitonic sequence
 * @array: Array to sort
 * @low: Starting index
 * @size: Size of sequence
 * @dir: Direction (1 for UP, 0 for DOWN)
 * @total: Total array size
 */
void bitonic_merge(int *array, size_t low, size_t size, int dir, size_t total)
{
	size_t i, k;
	int temp;

	(void)total;
	if (size > 1)
	{
		k = size / 2;
		for (i = low; i < low + k; i++)
		{
			if (dir == (array[i] > array[i + k]))
			{
				temp = array[i];
				array[i] = array[i + k];
				array[i + k] = temp;
			}
		}
		bitonic_merge(array, low, k, dir, total);
		bitonic_merge(array, low + k, k, dir, total);
	}
}

/**
 * bitonic_sort_rec - Recursively sorts using bitonic sort
 * @array: Array to sort
 * @low: Starting index
 * @size: Size of sequence
 * @dir: Direction (1 for UP, 0 for DOWN)
 * @total: Total array size
 */
void bitonic_sort_rec(int *array, size_t low, size_t size, int dir,
		size_t total)
{
	size_t k;

	if (size > 1)
	{
		printf("Merging [%lu/%lu] (%s):\n", size, total, dir ? "UP" : "DOWN");
		print_subarray(array, low, size);

		k = size / 2;
		bitonic_sort_rec(array, low, k, 1, total);
		bitonic_sort_rec(array, low + k, k, 0, total);
		bitonic_merge(array, low, size, dir, total);

		printf("Result [%lu/%lu] (%s):\n", size, total, dir ? "UP" : "DOWN");
		print_subarray(array, low, size);
	}
}

/**
 * bitonic_sort - Sorts an array using Bitonic sort algorithm
 * @array: Array to be sorted
 * @size: Size of the array
 */
void bitonic_sort(int *array, size_t size)
{
	if (!array || size < 2)
		return;

	bitonic_sort_rec(array, 0, size, 1, size);
}

