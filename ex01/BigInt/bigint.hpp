#ifndef __BIGINT_HPP__
#define __BIGINT_HPP__
#include <vector>
#include <iostream>

    class bigint {
        
        public:
            bigint();
            ~bigint();   
            bigint operator+(bigint& b);  // já recebe o this como referencia
            bool operator==(bigint& b);
            std::ostream& operator<<(bigint& b);
            bigint operator<<(int shift);
            bigint operator>>(int shift);


        private:
            std::vector<int> L = {};

    };

#endif