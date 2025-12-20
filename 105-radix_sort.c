#include "sort.h"
#include <stdlib.h>
/**
 * radix_sort - sorts an array of integers using the Radix sort algorithm
 * @array: array to be sorted
 * @size: size of the array
 */
void radix_sort(int *array, size_t size)
{
	int max = 0, place = 1;
	size_t i;
	int *temp;
	int count[10];

	if (array == NULL || size < 2)
		return;
	for (i = 0; i < size; i++)
		if (array[i] > max)
			max = array[i];
	temp = malloc(size * sizeof(int));
	if (temp == NULL)
		return;
	while (max / place > 0)
	{
		for (i = 0; i < 10; i++)
			count[i] = 0;

		for (i = 0; i < size; i++)
			count[(array[i] / place) % 10]++;

		for (i = 1; i < 10; i++)
			count[i] += count[i - 1];

		for (i = size; i > 0; i--)
		{
			int digit = (array[i - 1] / place) % 10;

			temp[count[digit] - 1] = array[i - 1];
			count[digit]--;
		}
		for (i = 0; i < size; i++)
			array[i] = temp[i];

		print_array(array, size);
		place *= 10;
	}
	free(temp);
}
