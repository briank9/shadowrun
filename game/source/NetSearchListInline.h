// SearchList::Find, for the files whose functions contain it themselves.
#pragma once

#include "NetSearchList.h"

namespace Netlib
{
template<class T> typename SearchList<T>::Place SearchList<T>::Find(const T& value)
{
    typename List<T>::Iterator element = Begin();
    while (element != End() && *element != value)
        element.MoveNext();
    return element;
}
}
