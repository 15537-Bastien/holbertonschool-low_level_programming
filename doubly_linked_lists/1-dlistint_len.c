
#include "lists.h"

/**
 * dlistint_len - Returns the number of nodes in a doubly linked list
 * @h: Pointer to the first node
 *
 * Return: Number of nodes
 */
size_t dlistint_len(const dlistint_t *h)
{
	size_t compteur = 0;

	while (h != NULL)
	{
		compteur++;
		h = h->next;
	}
	return (compteur);
}

