#include "sort.h"
#include <stdio.h>

/**
 * swap_hoare - Swaps two integers
 * @a: First integer pointer
 * @b: Second integer pointer
 */
void swap_hoare(int *a, int *b)
{
	int temp = *a;

	*a = *b;
	*b = temp;
}

/**
 * hoare_partition - Partitions array using Hoare partition scheme
 * @array: Array to partition
 * @low: Starting index
 * @high: Ending index
 * @size: Size of the array
 * Return: Partition index
 */
int hoare_partition(int *array, int low, int high, size_t size)
{
	int pivot = array[high];
	int i = low - 1;
	int j = high + 1;

	while (1)
	{
		do {
			i++;
		} while (i < high && array[i] < pivot);

		do {
			j--;
		} while (j > low && array[j] > pivot);

		if (i >= j)
			return (j);

		if (i < j)
		{
			swap_hoare(&array[i], &array[j]);
			print_array(array, size);
		}
	}
}

/**
 * quick_sort_hoare_rec - Recursively sorts using Hoare quick sort
 * @array: Array to sort
 * @low: Starting index
 * @high: Ending index
 * @size: Size of array
 */
void quick_sort_hoare_rec(int *array, int low, int high, size_t size)
{
	int pi;

	if (low < high)
	{
		pi = hoare_partition(array, low, high, size);
		quick_sort_hoare_rec(array, low, pi, size);
		quick_sort_hoare_rec(array, pi + 1, high, size);
	}
}

/**
 * quick_sort_hoare - Sorts array using Quick sort with Hoare partition
 * @array: Array to sort
 * @size: Size of array
 */
void quick_sort_hoare(int *array, size_t size)
{
	if (!array || size < 2)
		return;

	quick_sort_hoare_rec(array, 0, size - 1, size);
}
