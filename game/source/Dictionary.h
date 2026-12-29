// A map of the C++ library with an iterator that knows its end. The names are ours.
#pragma once

#include <map>
#include "HeapAllocator.h"

template <class Key, class Value, class Less, class Allocator>
class Dictionary
{
public:
    typedef std::map<Key, Value, Less, Allocator> Map;

    class Iterator
    {
    public:
        Iterator() { m_dictionary = 0; }
        Iterator(Dictionary* dictionary)
        {
            m_dictionary = dictionary;
            m_current = m_dictionary->m_map.begin();
            m_end = m_dictionary->m_map.end();
        }
        Iterator(Dictionary* dictionary, const Key& key)
        {
            m_dictionary = dictionary;
            m_current = m_dictionary->m_map.find(key);
            m_end = m_dictionary->m_map.end();
        }
        Iterator& operator=(const Iterator& other)
        {
            m_dictionary = other.m_dictionary;
            if (m_dictionary)
            {
                m_current = other.m_current;
                m_end = m_dictionary->m_map.end();
            }
            return *this;
        }
        bool IsAtEnd() const { return m_current == m_end; }
        bool IsNowhere() const { return m_dictionary == 0 || m_current == m_dictionary->m_map.end(); }
        void operator++() { ++m_current; }
        const Key& GetKey() const { return m_current->first; }
        Value& GetValue() const { return m_current->second; }

    private:
        Dictionary*            m_dictionary;                           // +0x00
        typename Map::iterator m_current;                              // +0x04
        typename Map::iterator m_end;                                  // +0x08
    };

    Dictionary() : m_unknown0C(0), m_unknown10(0) {}
    Iterator Begin() { return Iterator(this); }
    Iterator Find(const Key& key) { return Iterator(this, key); }
    // The same two for the places where the exe calls them, see ObjectHandle::Get. They have a body here because cl looks into it: that
    // the key goes no further decides the place of the variables in HUDWeapon::Draw.
    __declspec(noinline) Iterator BeginByCall() { return Iterator(this); }
    __declspec(noinline) Iterator FindByCall(const Key& key) { return Iterator(this, key); }
    void Set(const Key& key, const Value& value) { m_map[key] = value; }
    int GetCount() const { return m_map.size(); }
    void Clear() { m_map.clear(); }

private:
    Map m_map;                                                         // +0x00
    int m_unknown0C;                                                   // +0x0c
    int m_unknown10;                                                   // +0x10
};
