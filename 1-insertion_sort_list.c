
#include "sort.h"

/**
 * insertion_sort_list - Sorts a doubly linked list in ascending order
 * @list: Double pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current;
	listint_t *prev;
	listint_t *before;
	listint_t *after;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;

	while (current != NULL)
	{
		prev = current->prev;

		while (prev != NULL && current->n < prev->n)
		{
			before = prev->prev;
			after = current->next;

			if (before != NULL)
				before->next = current;
			else
				*list = current;

			current->prev = before;
			current->next = prev;

			prev->prev = current;
			prev->next = after;

			if (after != NULL)
				after->prev = prev;

			print_list(*list);

			prev = current->prev;
		}

		current = current->next;
	}
}
