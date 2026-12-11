#include "binary_trees.h"

/**
  * binary_tree_insert_right - inserts a node at the right child of a binary tree
  * @parent: pointer to the node where we insert the new node
  * @value: value to put in the node
  *
  * Return: pointer to the new node, NULL if it fails
  */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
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

	if (parent->right != NULL)
	{
		tmp = parent->right;
		new->right = tmp;
		tmp->parent = new;
	}
	parent->right = new;
	return (new);
}

