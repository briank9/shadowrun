// A list of pointers that somebody may walk through while entries are taken out of it. The names are ours.
#pragma once

#include "HeapAllocator.h"
#include <vector>

template <class T>
class PointerList
{
public:
    typedef std::vector<T*, HeapAllocator<T*> > Items;

    // The entries at the moment when one asks for them.
    struct Range
    {
        Range(PointerList* list)
        {
            m_current = 0;
            m_end = 0;
            m_list = list;
            m_current = list->m_items.begin();
            m_end = list->m_items.end();
        }
        bool IsAtEnd() { return m_current == m_end; }
        T* GetNext()
        {
            T* item = *m_current;
            ++m_current;
            return item;
        }

        PointerList*             m_list;                               // +0x00
        typename Items::iterator m_current;                            // +0x04
        typename Items::iterator m_end;                                // +0x08
    };

    // A place in the list.
    class Place
    {
    public:
        Place(PointerList* list)
        {
            m_current = 0;
            m_list = list;
            m_current = list->m_items.begin();
        }
        bool IsAtEnd() { return m_current == m_list->m_items.end(); }
        T*& Get() { return *m_current; }
        void Next() { ++m_current; }
        // Goes on to the next one.
        void Erase() { m_current = m_list->m_items.erase(m_current); }

    private:
        PointerList*             m_list;                               // +0x00
        typename Items::iterator m_current;                            // +0x04
    };

    PointerList()
    {
        m_unknown10 = 0;
        m_unknown14 = 0;
    }
    void Reserve(int count) { m_items.reserve(count); }
    void Add(T* const& item) { m_items.push_back(item); }
    void Clear() { m_items.clear(); }
    Range GetAll();                                                    // in PointerListCode.h
    void Erase(Place& place);                                          // the same

private:
    Items m_items;                                                     // +0x00
    int   m_unknown10;                                                 // +0x10
    int   m_unknown14;                                                 // +0x14
};
