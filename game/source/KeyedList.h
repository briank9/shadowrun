// Lists that can hold room for more entries than they have. All names are ours.
#pragma once

#include "Array.h"

template <class T>
class RoomyList
{
public:
    RoomyList() : m_size(0), m_reserved(0) {}
    ~RoomyList() {}

    int GetSize() const { return m_size; }
    T& operator[](int i) { return m_entries[i]; }
    const T& operator[](int i) const { return m_entries[i]; }
    // -1: not in the list
    int FindEntry(const T& entry) const
    {
        for (int i = 0; i < m_size; i++)
        {
            if (m_entries[i] == entry)
                return i;
        }
        return -1;
    }

protected:
    int      m_size;                                                   // +0x00
    int      m_reserved;                                               // +0x04
    Array<T> m_entries;                                                // +0x08  its size is the room that there is
};

// Every entry has a key.
template <class T, class Key>
class KeyedList : public RoomyList<T>
{
public:
    KeyedList() {}
    ~KeyedList() {}

    Key& GetKey(int i) { return m_keys[i]; }
    const Key& GetKey(int i) const { return m_keys[i]; }
    // -1: no entry has the key
    int Find(const Key& key) const
    {
        for (int i = 0; i < m_size; ++i)
            if (m_keys[i] == key)
                return i;
        return -1;
    }
    void SetSize(int size)
    {
        if (size > m_reserved)
            m_reserved = size;
        if (size > m_entries.GetSize())
        {
            m_keys.Resize(m_reserved, m_size);
            m_entries.Resize(m_reserved, m_size);
        }
        m_size = size;
    }

private:
    Array<Key> m_keys;                                                 // +0x10
};
