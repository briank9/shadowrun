// The one function of List that the callers never contain themselves. Only the files that make it for a type include this.
#pragma once

#include "NetList.h"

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
