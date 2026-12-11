#include "binary_trees.h"

/**
  * binary_tree_insert_left - inserts a node at the left child of a binary tree
  * @parent: pointer to the node where we insert the new node
  * @value: value to put in the node
  *
  * Return: pointer to the new node, NULL if it fails
  */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
	binary_tree_t *new;
	binary_tree_t *tmp;

	if (parent == NULL)
		return (NULL);
	new = malloc(sizeof(binary_tree_t));
	if (new == NULL)
		return (NULL);
	new->parent = parent;
	new->n = value;
	new->right = NULL;
	new->left = NULL;

	if (parent->left != NULL)
	{
		tmp = parent->left;
		new->left = tmp;
		tmp->parent = new;
	}
	parent->left = new;
	return (new);
}

