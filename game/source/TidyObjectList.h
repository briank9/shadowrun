// A list of game objects that cleans itself: every function takes out the objects that are gone on its way. The exe has a copy of each
// function for each type of object. The names are ours.
#pragma once

#include "ObjectList.h"

template <class T>
class TidyObjectList : public ObjectList<T>
{
public:
    bool IsEmpty()
    {
        std::list<unsigned, HeapAllocator<unsigned> >::iterator end = m_handles.end();
        std::list<unsigned, HeapAllocator<unsigned> >::iterator i = m_handles.begin();
        while (i != end)
        {
            if (FindObject(*i))
                return false;
            i = m_handles.erase(i);
        }
        return true;
    }
    bool Contains(const T* object)
    {
        std::list<unsigned, HeapAllocator<unsigned> >::iterator end = m_handles.end();
        std::list<unsigned, HeapAllocator<unsigned> >::iterator i = m_handles.begin();
        while (i != end)
        {
            void* entry = FindObject(*i);
            if (entry == object)
                return true;
            if (entry == 0)
                i = m_handles.erase(i);
            else
                ++i;
        }
        return false;
    }
    int GetCount()
    {
        std::list<unsigned, HeapAllocator<unsigned> >::iterator end = m_handles.end();
        std::list<unsigned, HeapAllocator<unsigned> >::iterator i = m_handles.begin();
        int count = 0;
        while (i != end)
        {
            if (FindObject(*i))
            {
                ++count;
                ++i;
            }
            else
            {
                i = m_handles.erase(i);
            }
        }
        return count;
    }
    // At once; ObjectList only marks the place.
    void Remove(const T* object)
    {
        std::list<unsigned, HeapAllocator<unsigned> >::iterator end = m_handles.end();
        std::list<unsigned, HeapAllocator<unsigned> >::iterator i = m_handles.begin();
        while (i != end)
        {
            void* entry = FindObject(*i);
            if (entry == object)
            {
                *i = 0;
                m_handles.erase(i);
                return;
            }
            if (entry == 0)
                i = m_handles.erase(i);
            else
                ++i;
        }
    }
    TidyObjectList& operator+=(const T* object)
    {
        unsigned handle;
        if (object)
            handle = object->GetHandle();
        else
            handle = 0;
        m_handles.push_back(handle);
        return *this;
    }
    TidyObjectList& operator-=(const T* object)
    {
        Remove(object);
        return *this;
    }

    // The first object that still exists, or 0.
    T* GetFirst()
    {
        std::list<unsigned, HeapAllocator<unsigned> >::iterator end = m_handles.end();
        std::list<unsigned, HeapAllocator<unsigned> >::iterator i = m_handles.begin();
        while (i != end)
        {
            T* object = (T*)FindObject(*i);
            if (object)
                return object;
            i = m_handles.erase(i);
        }
        return 0;
    }

    // Releases all objects and empties the list.
    void ReleaseAll()
    {
        while (m_handles.size() != 0)
        {
            T* object = (T*)FindObject(m_handles.front());
            m_handles.pop_front();
            if (object)
                object->Release();
        }
    }

    class Iterator
    {
    public:
        Iterator(TidyObjectList& list) : m_list(&list.m_handles), m_place(0) { First(); }

        Iterator& First()
        {
            std::list<unsigned, HeapAllocator<unsigned> >* list = m_list;
            m_place = list->begin();
            std::list<unsigned, HeapAllocator<unsigned> >::iterator end = list->end();
            while (m_place != end)
            {
                if (FindObject(*m_place))
                    break;
                m_place = list->erase(m_place);
            }
            return *this;
        }
        T* Get()
        {
            std::list<unsigned, HeapAllocator<unsigned> >* list = m_list;
            std::list<unsigned, HeapAllocator<unsigned> >::iterator end = list->end();
            while (m_place != end)
            {
                unsigned handle = *m_place;
                T* object = (T*)FindObject(handle);
                if (object)
                    return object;
                m_place = list->erase(m_place);
            }
            return 0;
        }
        Iterator& Next()
        {
            std::list<unsigned, HeapAllocator<unsigned> >* list = m_list;
            std::list<unsigned, HeapAllocator<unsigned> >::iterator end = list->end();
            ++m_place;
            while (m_place != end)
            {
                if (FindObject(*m_place))
                    break;
                m_place = list->erase(m_place);
            }
            return *this;
        }
        Iterator& operator++()
        {
            Next();
            return *this;
        }
        // Takes the object out of the list and goes on to the next one.
        void Remove() { m_place = m_list->erase(m_place); }

    private:
        std::list<unsigned, HeapAllocator<unsigned> >*          m_list;    // +0x00
        std::list<unsigned, HeapAllocator<unsigned> >::iterator m_place;   // +0x04
    };
};
