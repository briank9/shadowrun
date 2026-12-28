// A list that several threads use. All lists of one kind share a lock. The names are ours.
#pragma once

#include "GameMemory.h"
#include <vector>
#include "HeapAllocator.h"
#include "Thread.h"

template <class T>
class LockedList
{
public:
    typedef std::vector<T, HeapAllocator<T> > Items;

    void Add(const T& item)
    {
        s_lock.Enter();
        m_items.push_back(item);
        s_lock.Leave();
    }
    void Clear()
    {
        s_lock.Enter();
        m_items.clear();
        s_lock.Leave();
    }

    // For a list of pointers: deletes what they point to as well.
    __forceinline void DeleteAll()
    {
        s_lock.Enter();
        typename Items::iterator place = m_items.begin();
        while (place != m_items.end())
        {
            delete *place;
            place = m_items.erase(place);
        }
        s_lock.Leave();
    }

    // Holds the lock as long as it lives.
    class Iterator
    {
    public:
        Iterator(LockedList& list) : m_list(&list)
        {
            s_lock.Enter();
            m_place = list.m_items.begin();
        }
        ~Iterator() { s_lock.Leave(); }

        bool IsAtEnd() const { return m_place == m_list->m_items.end(); }
        T& Get() const { return *m_place; }
        void Next() { ++m_place; }
        void Remove() { m_list->m_items.erase(m_place); }

    private:
        LockedList*              m_list;                               // +0x00
        typename Items::iterator m_place;                              // +0x04
    };

    static Generic::Lock s_lock;

    Items m_items;                                                     // +0x00
};
