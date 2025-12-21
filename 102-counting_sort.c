#include "sort.h"
#include <stdio.h>
#include <stdlib.h>

/**
 * counting_sort - Sorts an array of integers using Counting sort algorithm
 * @array: Array to be sorted
 * @size: Size of the array
 */
void counting_sort(int *array, size_t size)
{
	int i, max = 0, *count, *output;

	if (!array || size < 2)
		return;

	for (i = 0; i < (int)size; i++)
		if (array[i] > max)
			max = array[i];

	count = calloc((max + 1), sizeof(int));
	if (!count)
		return;

	for (i = 0; i < (int)size; i++)
		count[array[i]]++;

	for (i = 0; i <= max; i++)
		printf("%s%d", i ? ", " : "", count[i]);
	printf("\n");

	for (i = 1; i <= max; i++)
		count[i] += count[i - 1];

	output = malloc(size * sizeof(int));
	if (!output)
	{
		free(count);
		return;
	}

	for (i = size - 1; i >= 0; i--)
		output[--count[array[i]]] = array[i];

	for (i = 0; i < (int)size; i++)
		array[i] = output[i];

	free(output);
	free(count);
}
