#include "searchable_array_bag.hpp"


searchable_array_bag::searchable_array_bag() {}

searchable_array_bag::~searchable_array_bag() {}

searchable_array_bag::searchable_array_bag(const searchable_array_bag &copy) : array_bag(copy) {}

searchable_array_bag &searchable_array_bag::operator=(const searchable_array_bag &copy)
{
    if (this != &copy)
    {
        array_bag::operator=(copy);
    }

    return *this;
}

bool searchable_array_bag::has(int num) const
{
    int size = this->size;
    for(int i = 0; i < size; i++)
    {
        if (data[i] == num)
            return true;
    }
    return false;
}