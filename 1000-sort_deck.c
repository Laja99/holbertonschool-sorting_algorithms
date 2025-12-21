#include "deck.h"

/**
 * _strcmp - Compares two strings
 * @s1: First string
 * @s2: Second string
 * Return: Difference
 */
int _strcmp(const char *s1, const char *s2)
{
	while (*s1 && *s2 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return (*s1 - *s2);
}

/**
 * get_val - Get numeric value of card
 * @card: The card
 * Return: Integer value 1-13
 */
int get_val(const card_t *card)
{
	if (_strcmp(card->value, "Ace") == 0)
		return (1);
	if (_strcmp(card->value, "10") == 0)
		return (10);
	if (_strcmp(card->value, "Jack") == 0)
		return (11);
	if (_strcmp(card->value, "Queen") == 0)
		return (12);
	if (_strcmp(card->value, "King") == 0)
		return (13);
	return (card->value[0] - '0');
}

/**
 * compare_cards - Compare two cards for qsort
 * @a: First element
 * @b: Second element
 * Return: Difference
 */
int compare_cards(const void *a, const void *b)
{
	const deck_node_t *node_a = *(const deck_node_t **)a;
	const deck_node_t *node_b = *(const deck_node_t **)b;
	int val_a, val_b;

	if (node_a->card->kind != node_b->card->kind)
		return (node_a->card->kind - node_b->card->kind);

	val_a = get_val(node_a->card);
	val_b = get_val(node_b->card);

	return (val_a - val_b);
}

/**
 * sort_deck - Sorts a deck of cards
 * @deck: Double pointer to the deck
 */
void sort_deck(deck_node_t **deck)
{
	deck_node_t *node;
	deck_node_t *array[52];
	size_t i;

	if (!deck || !*deck || !(*deck)->next)
		return;

	node = *deck;
	for (i = 0; i < 52; i++)
	{
		array[i] = node;
		node = node->next;
	}

	qsort(array, 52, sizeof(deck_node_t *), compare_cards);

	for (i = 0; i < 51; i++)
	{
		array[i]->next = array[i + 1];
		array[i + 1]->prev = array[i];
	}
	array[0]->prev = NULL;
	array[51]->next = NULL;
	*deck = array[0];
}
