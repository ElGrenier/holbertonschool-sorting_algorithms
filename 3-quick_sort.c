#include "sort.h"
#include <sys/types.h>

/**
 * swap_ints - swaps two integers
 * @a: first integer
 * @b: second integer
 */
void swap_ints(int *a, int *b)
{
	int tmp = *a;

	*a = *b;
	*b = tmp;
}

/**
 * lomuto - partitions the array using the Lomuto scheme
 * @array: the array
 * @low: first index of the partition
 * @high: last index of the partition (the pivot)
 * @size: size of the whole array (for printing)
 *
 * Return: the final index of the pivot
 */
ssize_t lomuto(int *array, ssize_t low, ssize_t high, size_t size)
{
	int pivot = array[high];
	ssize_t i = low, j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			if (i != j)
			{
				swap_ints(&array[i], &array[j]);
				print_array(array, size);
			}
			i++;
		}
	}
	if (array[i] != array[high])
	{
		swap_ints(&array[i], &array[high]);
		print_array(array, size);
	}
	return (i);
}

/**
 * quick_rec - recursive part of the Quick sort
 * @array: the array
 * @low: first index of the zone to sort
 * @high: last index of the zone to sort
 * @size: size of the whole array (for printing)
 */
void quick_rec(int *array, ssize_t low, ssize_t high, size_t size)
{
	ssize_t pivot;

	if (low < high)
	{
		pivot = lomuto(array, low, high, size);
		quick_rec(array, low, pivot - 1, size);
		quick_rec(array, pivot + 1, high, size);
	}
}

/**
 * quick_sort - sorts an array of integers in ascending order
 *              using the Quick sort algorithm (Lomuto partition)
 * @array: the array to sort
 * @size: number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	quick_rec(array, 0, size - 1, size);
}
