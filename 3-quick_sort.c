#include "sort.h"

/**
 * swap_ints - swaps two integers in an array
 * @a: first integer pointer
 * @b: second integer pointer
 */
static void swap_ints(int *a, int *b)
{
	int tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

/**
 * lomuto_partition - partitions a sub-array using Lomuto scheme
 * @array: full array of integers
 * @size: total size of the array
 * @low: starting index of the partition
 * @high: ending index of the partition (pivot)
 *
 * Return: final index of the pivot
 */
static int lomuto_partition(int *array, size_t size, int low, int high)
{
	int pivot = array[high];
	int i = low - 1, j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			i++;
			if (i != j && array[i] != array[j])
			{
				swap_ints(&array[i], &array[j]);
				print_array(array, size);
			}
		}
	}
	if (i + 1 != high && array[i + 1] != array[high])
	{
		swap_ints(&array[i + 1], &array[high]);
		print_array(array, size);
	}
	return (i + 1);
}

/**
 * quick_sort_rec - recursively sorts sub-arrays using quick sort
 * @array: full array of integers
 * @size: total size of the array
 * @low: starting index of the sub-array
 * @high: ending index of the sub-array
 */
static void quick_sort_rec(int *array, size_t size, int low, int high)
{
	int pivot_idx;

	if (low < high)
	{
		pivot_idx = lomuto_partition(array, size, low, high);
		quick_sort_rec(array, size, low, pivot_idx - 1);
		quick_sort_rec(array, size, pivot_idx + 1, high);
	}
}

/**
 * quick_sort - sorts an array of integers in ascending order
 * using the Quick sort algorithm (Lomuto partition scheme)
 * @array: pointer to the array of integers
 * @size: number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (!array || size < 2)
		return;

	quick_sort_rec(array, size, 0, (int)size - 1);
}
