// The same as Array with memory from another heap. The original surely had one class for both; the bytes only show the heap of each array.
// The INLINE lines stand where it is used.
#pragma once

#include "Array.h"
#include "Stream.h"

extern HeapReference g_shadowrunHeapReference;                         // 0x01942e50  the name is ours
extern HeapReference g_lightHeapReference;                             // 0x01279914  the name says who uses it so far

template <class T, HeapReference& Heap>
class HeapArray
{
public:
    HeapArray() : m_data(0), m_size(0) {}
    ~HeapArray()
    {
        if (m_data)
            delete[] m_data;
    }

    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    T* GetData() { return m_data; }
    __forceinline int GetSize() const { return m_size; }
    int GetNumBytes() const { return m_size * sizeof(T); }

    // Keeps the entries that fit.
    __forceinline void Resize(int size)
    {
        if (size != m_size)
        {
            if (size > 0)
            {
                T* data = new (Heap) T[size];
                if (m_data)
                {
                    int i = size < m_size ? size : m_size;
                    while (i--)
                        data[i] = m_data[i];
                    delete[] m_data;
                }
                m_data = data;
            }
            else
            {
                delete[] m_data;
                m_data = 0;
            }
            m_size = size;
        }
    }

    // Keeps not more than the given number of entries.
    __forceinline void Resize(int size, int numToKeep)
    {
        if (size != m_size)
        {
            if (size > 0)
            {
                T* data = new (Heap) T[size];
                if (m_data)
                {
                    int i = numToKeep < m_size ? numToKeep : m_size;
                    while (i)
                    {
                        int place = --i;
                        T* to = data;
                        const T* from = m_data;
                        to[place] = from[place];
                    }
                    delete[] m_data;
                }
                m_data = data;
            }
            else
            {
                delete[] m_data;
                m_data = 0;
            }
            m_size = size;
        }
    }

    // The same for references, with the copying built into the loop.
    __forceinline void ResizeReferences(int size)
    {
        if (size != m_size)
        {
            if (size > 0)
            {
                T* data = new (Heap) T[size];
                if (m_data)
                {
                    int i = size < m_size ? size : m_size;
                    while (i--)
                        data[i] = m_data[i].Get();
                    delete[] m_data;
                }
                m_data = data;
            }
            else
            {
                delete[] m_data;
                m_data = 0;
            }
            m_size = size;
        }
    }

    // Does not keep anything.
    __forceinline void SetSize(int size)
    {
        if (size == m_size)
            return;
        if (size > 0)
        {
            if (m_data)
                delete[] m_data;
            m_size = size;
            m_data = new (Heap) T[size];
        }
        else
        {
            delete[] m_data;
            m_data = 0;
        }
    }

    // ORIGINAL BUG: SetSize leaves the old size when the new one is 0, so the loop here writes through a null pointer.
    __forceinline void Assign(const T* data, int size)
    {
        SetSize(size);
        for (int i = 0; i < m_size; ++i)
            m_data[i] = data[i];
    }

    __forceinline void CopyFrom(const HeapArray* other)
    {
        int size = other->m_size;
        if (size > 0)
        {
            Assign(other->m_data, size);
        }
        else if (m_data)
        {
            delete[] m_data;
            m_size = 0;
            m_data = 0;
        }
    }
    __forceinline HeapArray& operator=(const HeapArray& other)
    {
        if (this != &other)
            CopyFrom(&other);
        return *this;
    }

    __forceinline void Free()
    {
        if (m_size > 0)
        {
            delete[] m_data;
            m_data = 0;
            m_size = 0;
        }
    }
    void Clear()
    {
        if (m_size)
        {
            delete[] m_data;
            m_data = 0;
            m_size = 0;
        }
    }

    __forceinline void Append(const T& value)
    {
        int last = m_size;
        Resize(last + 1);
        m_data[last] = value;
    }

    // Makes sure that there is an entry with the number.
    __forceinline void GrowTo(int i)
    {
        if (i >= m_size)
            Resize(i + 1);
    }

private:
    T*  m_data;                                                        // +0x00
    int m_size;                                                        // +0x04
};

namespace IO
{
// First the number of the entries, then all of them at once. A is a HeapArray: cl 2005 cannot work out the heap by itself.
template <class A> Stream* ReadArray(Stream* stream, A& array)
{
    int size;
    stream->ReadBytes(&size, sizeof(size));
    array.Resize(size);
    if (size > 0)
        stream->ReadBytes(array.GetData(), array.GetNumBytes());
    return stream;
}

template <class A> Stream* WriteArray(Stream* stream, const A& array)
{
    int size = array.GetSize();
    stream->WriteBytes(&size, sizeof(size));
    stream->Reserve(array.GetNumBytes());
    for (int i = 0; i < size; ++i)
        stream->WriteBytes(&array[i], sizeof(array[i]));
    return stream;
}
}
