#include "sort.h"

/**
 * insertion_sort_list - Sorts a doubly linked list using insertion sort
 * @list: Pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next, *prev, *before, *after;

	if (list == NULL || *list == NULL)
		return;

	current = (*list)->next;

	while (current != NULL)
	{
		next = current->next;

		while (current->prev != NULL &&
		       current->n < current->prev->n)
		{
			prev = current->prev;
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
		}
		current = next;
	}
}
