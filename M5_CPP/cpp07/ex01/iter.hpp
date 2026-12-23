#ifndef ITER_HPP
#define ITER_HPP

# include <iostream>
# include <string>

template<typename T, typename F>
void	iter (T* array, size_t const size_array, F function )
// // Echange a et b. References sans const : on modifie les originaux.
// template<typename T>
// void swap(T& a, T& b)
// {
// 	T temp = a;
// 	a = b;
// 	b = temp;
// }

// // 'T const &' car je ne retourne pas une copie. Je renvoie l'objet lui-même.
// template<typename T>
// T	const & max(T const & a, T const & b)
// {
// 	if (a > b)
// 		return (a);
// 	return (b);
// }
// template<typename T>
// T	const & min(T const & a, T const & b)
// {
// 	if (a < b)
// 		return (a);
// 	return (b);
// }

#endif