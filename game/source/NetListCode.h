// The functions of the lists that callers never contain themselves. Only NetList.cpp, which makes them for each type, includes this.
#pragma once

#include "NetListInline.h"
#include "NetSearchListInline.h"

namespace Netlib
{
template<class T> void List<T>::PushBack(const T& value)
{
    Element* previous = m_last.m_previous;
    Element* next = &m_last;
    Element* element = new Element(value, previous, next);
    previous->m_next = element;
    next->m_previous = element;
    ++m_size;
}
}
