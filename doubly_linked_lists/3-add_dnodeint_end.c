#include "lists.h"

/**
 * add_dnodeint_end - Adds a new node at the end of a list
 * @head: Double pointer to the head of the list
 * @n: Integer to store in the new node
 *
 * Return: Address of the new node, or NULL on failure
 */
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
	dlistint_t *nouveau;
	dlistint_t *courant;

	if (head == NULL)
		return (NULL);

	nouveau = malloc(sizeof(dlistint_t));

	if (nouveau == NULL)
		return (NULL);

	nouveau->n = n;
	nouveau->next = NULL;
	nouveau->prev = NULL;

	if (*head == NULL)
	{
		*head = nouveau;
		return (nouveau);
	}

	courant = *head;

	while (courant->next != NULL)
		courant = courant->next;

	courant->next = nouveau;
	nouveau->prev = courant;

	return (nouveau);
}

