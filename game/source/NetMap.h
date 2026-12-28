// A list of pairs of a key and a value. The name comes from the names of the memory ("map-element").
#pragma once

#include "NetMemory.h"

namespace Netlib
{
template<class Key, class Value> class Map
{
public:
    struct Element
    {
        Element(Element* previous, Element* next) : m_next(next), m_previous(previous) {}
        Element(const Key& key, const Value& value, Element* previous, Element* next) : m_key(key), m_value(value), m_next(next), m_previous(previous) {}

        static void* operator new(unsigned size) { return Allocate(size, kMemoryMapElement); }
        static void operator delete(void* block) { Free(block, kMemoryMapElement); }

        Key      m_key;
        Value    m_value;
        Element* m_next;
        Element* m_previous;
    };

    class Iterator
    {
    public:
        Iterator(Element* element) : m_element(element) {}

        Element* operator->() const { return m_element; }
        Value& GetValue() const { return m_element->m_value; }
        bool operator!=(const Iterator& other) const { return m_element != other.m_element; }
        bool operator==(const Iterator& other) const { return m_element == other.m_element; }
        void MoveNext() { m_element = m_element->m_next; }
        Iterator operator++() { MoveNext(); return *this; }

        Element* m_element;                                            // +0x00
    };

    Map() : m_first(0, &m_last), m_last(&m_first, 0), m_size(0) {}
    ~Map() { Clear(); }

    unsigned GetSize() const { return m_size; }
    Iterator Begin() { return Iterator(m_first.m_next); }
    Iterator End() { return Iterator(&m_last); }
    Iterator Erase(Iterator where)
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

    // In NetMapCode.h.
    void Clear();
    Iterator Find(const Key& key);
    Iterator Insert(const Key& key, const Value& value);
    bool Contains(const Key& key);
    void Remove(const Key& key);
    // Makes an empty value when the key is not there yet.
    Value& operator[](const Key& key);

private:
    Element m_first;                                                   // both ends are elements without a value
    Element m_last;
    int     m_size;
};
}
