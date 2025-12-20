#include "sort.h"

/**
 * swap_ints - Swaps two integers in an array and prints the array.
 * @array: The array to print.
 * @size: The size of the array.
 * @a: The first integer to swap.
 * @b: The second integer to swap.
 */
void swap_ints(int *array, size_t size, int *a, int *b)
{
	if (*a != *b)
	{
		int tmp = *a;
		*a = *b;
		*b = tmp;
		print_array(array, size);
	}
}

/**
 * lomuto_partition - Lomuto partition scheme using the last element as pivot.
 * @array: The array of integers.
 * @size: The size of the array.
 * @low: The starting index of the subset to partition.
 * @high: The ending index of the subset to partition.
 *
 * Return: The final partition index.
 */
int lomuto_partition(int *array, size_t size, int low, int high)
{
	int *pivot, i, j;

	pivot = array + high;
	for (i = j = low; j < high; j++)
	{
		if (array[j] < *pivot)
		{
			if (i < j)
			{
				swap_ints(array, size, &array[j], &array[i]);
			}
			i++;
		}
	}

	if (array[i] > *pivot)
	{
		swap_ints(array, size, &array[i], pivot);
	}

	return (i);
}

/**
 * quick_sort_recursive - Implements the quicksort algorithm through recursion.
 * @array: An array of integers to sort.
 * @size: The size of the array.
 * @low: The starting index of the array partition to order.
 * @high: The ending index of the array partition to order.
 */
void quick_sort_recursive(int *array, size_t size, int low, int high)
{
	int part;

	if (high - low > 0)
	{
		part = lomuto_partition(array, size, low, high);
		quick_sort_recursive(array, size, low, part - 1);
		quick_sort_recursive(array, size, part + 1, high);
	}
}

/**
 * quick_sort - Sorts an array of integers in ascending order
 * using the Quicksort algorithm.
 * @array: An array of integers.
 * @size: The size of the array.
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, size, 0, size - 1);
}
