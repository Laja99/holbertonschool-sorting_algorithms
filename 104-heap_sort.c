#include "sort.h"
/**
 * swap_ints - Swap two integers in an array.
 * @a: The first integer to swap.
 * @b: The second integer to swap.
 */
void swap_ints(int *a, int *b)
{
	int tmp = *a;
	*a = *b;
	*b = tmp;
}
/**
 * sift_down - Repair the heap whose root element is at index 'start'.
 * @array: The array to sort.
 * @size: The size of the array for printing.
 * @start: The root index of the heap.
 * @end: The last index of the heap.
 */
void sift_down(int *array, size_t size, size_t start, size_t end)
{
	size_t root = start;
	size_t child, swap_idx;

	while ((2 * root + 1) <= end)
	{
		child = 2 * root + 1;
		swap_idx = root;

		if (array[swap_idx] < array[child])
			swap_idx = child;

		if ((child + 1 <= end) && (array[swap_idx] < array[child + 1]))
			swap_idx = child + 1;

		if (swap_idx == root)
			return;

		swap_ints(&array[root], &array[swap_idx]);
		print_array(array, size);
		root = swap_idx;
	}
}
/**
 * heap_sort - Sort an array of integers in ascending order
 *             using the heap sort algorithm.
 * @array: An array of integers.
 * @size: The size of the array.
 */
void heap_sort(int *array, size_t size)
{
	size_t i, end;

	if (array == NULL || size < 2)
		return;

	for (i = size / 2; i > 0; i--)
		sift_down(array, size, i - 1, size - 1);

	end = size - 1;
	while (end > 0)
	{
		swap_ints(&array[0], &array[end]);
		print_array(array, size);
		end--;
		sift_down(array, size, 0, end);
	}
}
