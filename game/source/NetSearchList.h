// A linked list that can also find and remove a value. In a header of its own because two loads in
// NotificationManager::Unregister change places when these functions stand in NetList.h.
#pragma once

#include "NetList.h"

namespace Netlib
{
template<class T> class SearchList : public List<T>
{
public:
    typedef typename List<T>::Iterator Place;

    void Add(T value) { PushBack(value); }
    Place Find(const T& value);                                        // in NetSearchListInline.h
    bool Contains(const T& value) { return Find(value) != End(); }
    void Remove(const T& value) { Erase(Find(value)); }
};
}
