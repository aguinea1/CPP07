#ifndef ITER_HPP
#define ITER_HPP

# include <iostream>

template <typename AA, typename AAFT>
void iter(AA *array, int len, AAFT ft){
    for (int i = 0; len > i; i++){
        ft(array[i]);
    }
}

#endif