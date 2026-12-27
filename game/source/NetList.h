// A linked list of the network library. The names of the element and the iterator are those of the names of the memory.
#pragma once

#include "NetMemory.h"

namespace Netlib
{
template<class T> class List
{
public:
    struct Element
    {
        Element() {}
        Element(Element* previous, Element* next) : m_next(next), m_previous(previous) {}
        Element(const T& value, Element* previous, Element* next) : m_value(value), m_next(next), m_previous(previous) {}

        static void* operator new(unsigned size) { return Allocate(size, kMemoryListElement); }
        static void operator delete(void* block) { Free(block, kMemoryListElement); }

        T        m_value;                                              // +0x00
        Element* m_next;                                               // +0x04
        Element* m_previous;                                           // +0x08
    };

    class Iterator
    {
    public:
        Iterator(Element* element) : m_element(element) {}

        T& operator*() const { return m_element->m_value; }
        bool operator!=(const Iterator& other) const { return m_element != other.m_element; }
        void MoveNext() { m_element = m_element->m_next; }
        Iterator operator++() { MoveNext(); return *this; }

        Element* m_element;                                            // +0x00
    };

    List() : m_first(0, &m_last), m_last(&m_first, 0), m_size(0) {}
    ~List() { Clear(); }

    unsigned GetSize() const { return m_size; }
    Iterator Begin() { return Iterator(m_first.m_next); }
    Iterator End() { return Iterator(&m_last); }

    void PushBack(const T& value);                                     // in NetListCode.h
    // In NetListInline.h. Callers of the lists of LiveConnection must not know the code: it changes their places on the stack.
    Iterator Erase(Iterator where);
    void Clear();

private:
    Element m_first;                                                   // +0x00  both ends are elements without a value
    Element m_last;                                                    // +0x0c
    int      m_size;                                                   // +0x18
};
}
