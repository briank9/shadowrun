// The functions of PointerList that the exe calls. Only for the files that make the copies of them.
#pragma once

#include "PointerList.h"

template <class T>
typename PointerList<T>::Range PointerList<T>::GetAll() { return Range(this); }

template <class T>
void PointerList<T>::Erase(Place& place) { place.Erase(); }
