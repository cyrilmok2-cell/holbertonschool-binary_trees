#include "binary_trees.h"

/**
 * tree_depth - Measures the depth of the leftmost leaf
 * @tree: Pointer to the root node of the tree
 *
 * Return: Depth of the leftmost path
 */
static size_t tree_depth(const binary_tree_t *tree)
{
	size_t d = 0;

	while (tree != NULL)
	{
		d++;
		tree = tree->left;
	}
	return (d);
}

/**
 * is_perfect_recursive - Checks recursively if a binary tree is perfect
 * @tree: Pointer to the current node
 * @d: Expected depth of all leaves
 * @level: Current node level
 *
 * Return: 1 if perfect, 0 otherwise
 */
static int is_perfect_recursive(const binary_tree_t *tree, size_t d,
				size_t level)
{
	if (tree == NULL)
		return (1);

	if (tree->left == NULL && tree->right == NULL)
		return (d == level + 1);

	if (tree->left == NULL || tree->right == NULL)
		return (0);

	return (is_perfect_recursive(tree->left, d, level + 1) &&
		is_perfect_recursive(tree->right, d, level + 1));
}

/**
 * binary_tree_is_perfect - Checks if a binary tree is perfect
 * @tree: Pointer to the root node of the tree to check
 *
 * Return: 1 if perfect, 0 if not perfect or if tree is NULL
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	size_t d;

	if (tree == NULL)
		return (0);

	d = tree_depth(tree);
	return (is_perfect_recursive(tree, d, 0));
}
