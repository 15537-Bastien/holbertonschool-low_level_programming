#include "lists.h"

/**
 * add_dnodeint - Adds a new node at the beginning of a list
 * @head: Double pointer to the head of the list
 * @n: Integer to store in the new node
 *
 * Return: Address of the new node, or NULL on failure
 */
dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{
	dlistint_t *nouveau;

	if (head == NULL)
		return (NULL);

	nouveau = malloc(sizeof(dlistint_t));

	if (nouveau == NULL)
		return (NULL);

	nouveau->n = n;
	nouveau->prev = NULL;
	nouveau->next = *head;

	if (*head != NULL)
		(*head)->prev = nouveau;

	*head = nouveau;

	return (nouveau);
}

