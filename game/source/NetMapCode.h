// The functions of Map that most callers do not contain themselves. The files with the functions of a map include this.
#pragma once

#include "NetMap.h"

namespace Netlib
{
template<class Key, class Value> void Map<Key, Value>::Clear()
{
    for (Iterator element = Begin(); element != End();)
        element = Erase(element);
}

template<class Key, class Value> typename Map<Key, Value>::Iterator Map<Key, Value>::Find(const Key& key)
{
    Iterator element = Begin();
    while (element != End() && element->m_key != key)
        element.MoveNext();
    return element;
}

template<class Key, class Value> typename Map<Key, Value>::Iterator Map<Key, Value>::Insert(const Key& key, const Value& value)
{
    Element* previous = m_last.m_previous;
    Element* next = &m_last;
    Element* element = new Element(key, value, previous, next);
    previous->m_next = element;
    next->m_previous = element;
    ++m_size;
    return Iterator(element);
}

template<class Key, class Value> bool Map<Key, Value>::Contains(const Key& key)
{
    return Find(key) != End();
}

template<class Key, class Value> void Map<Key, Value>::Remove(const Key& key)
{
    Erase(Find(key));
}

template<class Key, class Value> Value& Map<Key, Value>::operator[](const Key& key)
{
    Iterator element = Find(key);
    if (element == End())
    {
        Value empty;
        element = Insert(key, empty);
    }
    return element.GetValue();
}
}
