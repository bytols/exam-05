#include "set.hpp"

set::set(searchable_bag &innerbag) : innerbag(innerbag) {}

set::~set() {}

set::set(const set &copy) : innerbag(copy.innerbag) {}

set &set::operator=(const set &copy) 
{
    if (this != &copy)
    {
        innerbag = copy.innerbag;
    }
    return *this;
} 

searchable_bag &set::get_bag() {
    return innerbag;
}

void set::insert(int num)
{
    innerbag.insert(num);
}

void set::insert(int *arr, int num)
{
    innerbag.insert(arr, num);
}

void set::print() const
{
    innerbag.print();
}

void set::clear()
{
    innerbag.clear();
}

bool set::has(int num) const 
{
    return innerbag.has(num);
}