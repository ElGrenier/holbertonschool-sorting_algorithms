#include "sort.h"


/**
 * insertion_sort_list - sorts a doubly linked list of integers in ascending order
 *                       using the Insertion sort algorithm
 * @list: a pointer to the head of the doubly linked list
 *
 * Description: prints the list after each insertion.
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next_node, *left;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;
	next_node = current->next;

	while (current != NULL)
	{
		next_node = current->next;

		while (current->prev != NULL && current->prev->n > current->n)
		{
			left = current->prev;

			if (left->prev != NULL)
				left->prev->next = current;
			current->prev = left->prev;

			left->next = current->next;
			if (current->next != NULL)
				current->next->prev = left;

			current->next = left;
			left->prev = current;

			if (current->prev == NULL)
				*list = current;

			print_list(*list);
		}

		current = next_node;
	}

}
