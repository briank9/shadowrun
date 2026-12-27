// The functions of List that some callers contain themselves; those files include this.
#pragma once

#include "NetList.h"

namespace Netlib
{
template<class T> typename List<T>::Iterator List<T>::Erase(Iterator where)
{
    Element* element = where.m_element;
    Element* previous = element->m_previous;
    Element* next = element->m_next;
    previous->m_next = next;
    next->m_previous = previous;
    delete element;
    --m_size;
    return Iterator(next);
}

template<class T> void List<T>::Clear()
{
    for (Iterator element = Begin(); element != End();)
        element = Erase(element);
}
}
