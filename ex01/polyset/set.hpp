#ifndef __SET_HPP__
#define __SET_HPP__
#include "searchable_bag.hpp"
class set {

    private:

        searchable_bag &innerbag;
        
    public:
        set(searchable_bag &innerbag);
        ~set();
        set(const set &copy);
        set &operator=(const set &copy);
        searchable_bag &get_bag();
        void insert(int);
        void insert(int *, int);
        void print() const;
        void clear();
        bool has(int) const;
};

#endif