#ifndef __SEARCHABLE_ARRAY_BAG_HPP__
#define __SEARCHABLE_ARRAY_BAG_HPP__
#include "./array_bag.hpp"
#include "./searchable_bag.hpp"

class searchable_array_bag : public array_bag , public searchable_bag {

    public:
        searchable_array_bag();
        ~searchable_array_bag();
        searchable_array_bag(const searchable_array_bag &copy);
        searchable_array_bag &operator=(const searchable_array_bag &copy);
        bool has(int) const;

};

#endif