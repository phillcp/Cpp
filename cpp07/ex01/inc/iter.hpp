#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

template<typename Proxy, typename P_arr, typename P_func>

void iter(P_arr *param1, const Proxy param2, P_func param3){
	for (Proxy i = 0; i < param2; i++){
		param3(param1[i]);
	}
}

#endif
