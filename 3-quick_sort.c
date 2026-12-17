#include "sort.h"

/**
 * swap_ints - swaps two integers in an array and prints it
 * @array: the array
 * @size: the size of the array
 * @a: first index
 * @b: second index
 */
void swap_ints(int *array, size_t size, int a, int b)
{
	int tmp;

	tmp = array[a];
	array[a] = array[b];
	array[b] = tmp;
	print_array(array, size);
}

/**
 * lomuto_partition - partitions an array using the Lomuto scheme
 * @array: the array
 * @size: the size of the array
 * @low: the start index
 * @high: the end index (pivot)
 *
 * Return: the final index of the pivot
 */
int lomuto_partition(int *array, size_t size, int low, int high)
{
	int pivot = array[high];
	int i = low - 1, j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			i++;
			if (i != j)
				swap_ints(array, size, i, j);
		}
	}
	if (i + 1 != high && array[i + 1] != array[high])
		swap_ints(array, size, i + 1, high);
	return (i + 1);
}

/**
 * quick_sort_rec - sorts a partition of an array recursively
 * @array: the array
 * @size: the size of the array
 * @low: the start index
 * @high: the end index
 */
void quick_sort_rec(int *array, size_t size, int low, int high)
{
	int p;

	if (low < high)
	{
		p = lomuto_partition(array, size, low, high);
		quick_sort_rec(array, size, low, p - 1);
		quick_sort_rec(array, size, p + 1, high);
	}
}

/**
 * quick_sort - sorts an array of integers using Quick sort
 * @array: the array to sort
 * @size: the number of elements in array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	quick_sort_rec(array, size, 0, (int)size - 1);
}
