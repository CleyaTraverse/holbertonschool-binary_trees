#include "binary_trees.h"

/**
 * perfect_height - gives the height of a tree if it is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: the height of the tree if it is perfect, otherwise -1
 */
static int perfect_height(const binary_tree_t *tree)
{
	int left, right;

	if (tree->left == NULL && tree->right == NULL)
		return (0);
	if (tree->left == NULL || tree->right == NULL)
		return (-1);
	left = perfect_height(tree->left);
	right = perfect_height(tree->right);
	if (left == -1 || right == -1 || left != right)
		return (-1);
	return (1 + left);
}

/**
 * binary_tree_is_perfect - checks if a binary tree is perfect
 * @tree: pointer to the root node of the tree to check
 *
 * Return: 1 if the tree is perfect, otherwise 0 (also 0 if tree is NULL)
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);
	if (perfect_height(tree) == -1)
		return (0);
	return (1);
}
