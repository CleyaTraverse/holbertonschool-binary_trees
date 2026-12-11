#include "binary_trees.h"

/**
 * count_levels - counts the levels of a tree (0 if empty, 1 for a single node)
 * @tree: pointer to the root node of the tree
 *
 * Return: the number of levels, or 0 if tree is NULL
 */
static int count_levels(const binary_tree_t *tree)
{
	int left, right;

	if (tree == NULL)
		return (0);
	left = count_levels(tree->left);
	right = count_levels(tree->right);
	if (left > right)
		return (1 + left);
	return (1 + right);
}

/**
 * binary_tree_balance - measures the balance factor of a binary tree
 * @tree: pointer to the root node of the tree to measure the balance factor
 *
 * Return: the balance factor, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	return (count_levels(tree->left) - count_levels(tree->right));
}
