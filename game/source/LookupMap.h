// A map of the C++ library with iterators that know their map. The names are ours.
#pragma once

#include "HeapAllocator.h"                                             // has to come before <map>, it switches the checked iterators off
#include <functional>
#include <map>

template <class K, class V>
class LookupMap : public std::map<K, V, std::less<K>, HeapAllocator<std::pair<const K, V> > >
{
public:
    typedef std::map<K, V, std::less<K>, HeapAllocator<std::pair<const K, V> > > Map;

    // What Find returns: a place in the map, and the end of the map at that time.
    class Result
    {
    public:
        Result() { m_map = 0; }
        Result(Map* map, const K& key)
        {
            m_map = map;
            m_position = map->find(key);
            m_end = map->end();
        }
        // The first entry; for a way through the whole map with Next.
        Result(Map* map)
        {
            m_map = map;
            m_position = map->begin();
            m_end = map->end();
        }
        // That there is a destructor is a guess: without it cl builds Find into the functions that call it.
        ~Result() {}
        Result& operator=(const Result& other)
        {
            Map* map = m_map = other.m_map;
            if (map)
            {
                m_position = other.m_position;
                m_end = map->end();
            }
            return *this;
        }
        bool IsFound() const { return m_map && m_position != m_map->end(); }
        const K& GetKey() const { return m_position->first; }
        V& GetValue() const { return m_position->second; }
        // Returns whether the map had the key.
        bool GetValue(V& value) const
        {
            if (!m_map || m_position == m_map->end())
                return false;
            value = m_position->second;
            return true;
        }
        bool IsAtEnd() const { return m_position == m_end; }
        void Next() { ++m_position; }

    private:
        Map*                   m_map;                                  // +0x00
        typename Map::iterator m_position;                             // +0x04
        typename Map::iterator m_end;                                  // +0x08
    };

    class Iterator
    {
    public:
        Iterator(Map* map, const K& key)
        {
            m_map = map;
            m_position = map->find(key);
        }
        bool IsAtEnd() const { return m_position == m_map->end(); }
        // From the first entry on.
        Iterator(Map* map)
        {
            m_map = map;
            m_position = map->begin();
        }
        V& GetValue() const { return m_position->second; }
        Iterator& Next()
        {
            ++m_position;
            return *this;
        }
        // Goes on to the next entry.
        void Erase() { m_position = m_map->erase(m_position); }

        Map*                   m_map;                                  // +0x00
        typename Map::iterator m_position;                             // +0x04
    };

    LookupMap() : m_unknown0C(0), m_unknown10(0) {}

    // The same as Result for a map that is not changed.
    class ConstResult
    {
    public:
        ConstResult(const Map* map, const K& key)
        {
            m_map = map;
            m_position = map->find(key);
            m_end = map->end();
        }
        ~ConstResult() {}
        const V& GetValue() const { return m_position->second; }
        bool IsAtEnd() const { return m_position == m_end; }

    private:
        const Map*                   m_map;                            // +0x00
        typename Map::const_iterator m_position;                       // +0x04
        typename Map::const_iterator m_end;                            // +0x08
    };

    Result Find(const K& key) { return Result(this, key); }
    Result GetAll() { return Result(this); }
    ConstResult Find(const K& key) const { return ConstResult(this, key); }
    bool Contains(const K& key) const
    {
        ConstResult found = Find(key);
        return !found.IsAtEnd();
    }
    // The same with a copy of the key; the exe uses both.
    bool Has(K key) const
    {
        ConstResult found = Find(key);
        return !found.IsAtEnd();
    }
    // For a map of handles: the object, 0 without an entry.
    template <class O>
    O* LookUpObject(K key) const
    {
        ConstResult found = Find(key);
        return !found.IsAtEnd() ? found.GetValue().Get() : 0;
    }
    void Set(const K& key, const V& value) { (*this)[key] = value; }
    // The place moves on to the next entry.
    void Remove(Iterator& position) { position.Erase(); }
    void Remove(const K& key)
    {
        Iterator position(this, key);
        if (!position.IsAtEnd())
            position.Erase();
    }

private:
    int m_unknown0C;                                                   // +0x0c
    int m_unknown10;                                                   // +0x10
};
