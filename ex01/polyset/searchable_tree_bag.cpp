#include "searchable_tree_bag.hpp"

searchable_tree_bag::searchable_tree_bag() {}

searchable_tree_bag::~searchable_tree_bag() {}

searchable_tree_bag::searchable_tree_bag( const searchable_tree_bag &copy)  : tree_bag (copy) {}

searchable_tree_bag &searchable_tree_bag::operator=( const searchable_tree_bag &copy) 
{
    if (this != &copy)
    {
        tree_bag::operator=(copy);
    }
    return *this;
}

bool searchable_tree_bag::has(int num) const
{
    node *tree = this->tree;

    while (tree)
    {
        if (tree->value < num)
            tree = tree->r;
        else if (tree->value == num)
            return true;
        else if (tree->value > num)
            tree = tree->l;
    }
    return false;
}