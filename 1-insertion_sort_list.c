#include "sort.h"
#include <stdio.h>
/**
 * insertion_sort_list - Sorts a doubly linked list of integers in ascending
 * order using the Insertion Sort algorithm.
 * @list: A double pointer to the head of the doubly linked list to be sorted.
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *temp;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;
	while (current != NULL)
	{
		temp = current->prev;
		while (temp != NULL && current->n < temp->n)
		{
			if (temp->prev != NULL)
				temp->prev->next = current;
			current->prev = temp->prev;

			temp->next = current->next;
			if (current->next != NULL)
				current->next->prev = temp;

			current->next = temp;
			temp->prev = current;

			if (current->prev == NULL)
				*list = current;

			print_list(*list);
			temp = current->prev;
		}
		current = current->next;
	}
}
