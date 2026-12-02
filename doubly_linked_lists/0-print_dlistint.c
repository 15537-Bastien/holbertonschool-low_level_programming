#include "lists.h"

/**
 * print_dlistint - Prints all elements of a doubly linked list
 * @h: Pointer to the first node
 *
 * Return: Number of nodes
 */
size_t print_dlistint(const dlistint_t *h)
{
	size_t compteur = 0;

	while (h != NULL)
	{
		printf("%d\n", h->n);
		compteur++;
		h = h->next;
	}

	return (compteur);
}
