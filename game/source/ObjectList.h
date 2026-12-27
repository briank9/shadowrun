// A list of game objects. It holds handles: objects that are gone are passed over and cleaned out later.
#pragma once

#include <list>
#include "HeapAllocator.h"

class ObjectListBase
{
public:
    ObjectListBase() : m_nextToClean((ObjectListBase*)kNotWaiting) {}
    ~ObjectListBase();                                                 // 0x00480fc0

    void RemoveObject(const void* object);                             // 0x00bbb720
    void ReleaseAll();                                                 // 0x00481030

    // Stands on an object that still exists, or behind the last one.
    class Iterator
    {
    public:
        Iterator(ObjectListBase& list) : m_list(&list), m_node(0) {}
        Iterator& First();                                             // 0x00480c70
        Iterator& Next();                                              // 0x00480d20
        void* GetObject();                                             // 0x00480de0  0 at the end

    private:
        ObjectListBase* m_list;                                        // +0x00
        void*           m_node;                                        // +0x04
    };

protected:
    std::list<unsigned, HeapAllocator<unsigned> > m_handles;           // +0x00

private:
    // Lists with dead handles wait in a chain for the next cleaning.
    enum { kNotWaiting = -1 };

    ObjectListBase* m_nextToClean;                                     // +0x0c
};

// That adding and removing are written as += and -= is a guess: both return the list.
template <class T>
class ObjectList : public ObjectListBase
{
public:
    ObjectList() {}
    ~ObjectList() {}

    ObjectList& operator+=(const T* object)
    {
        unsigned handle;
        if (object)
            handle = object->GetHandle();
        else
            handle = 0;
        m_handles.push_back(handle);
        return *this;
    }
    ObjectList& operator-=(const T* object)
    {
        RemoveObject(object);
        return *this;
    }

    class Iterator : public ObjectListBase::Iterator
    {
    public:
        Iterator(ObjectList& list) : ObjectListBase::Iterator(list) { First(); }
        Iterator& operator++()
        {
            Next();
            return *this;
        }
        T* Get() { return (T*)GetObject(); }
    };
};
