// An array of the game that knows its size. The INLINE lines stand in the header of each entry type.
#pragma once

#include "GameMemory.h"

// Has a form of its own for Vec2, which it copies number by number.
template<class T> inline void CopyEntry(T& to, const T& from) { to = from; }

template <class U> class ArrayList;

template <class T>
class Array
{
public:
    Array() : m_data(0), m_size(0) {}
    explicit Array(int size) : m_data(0), m_size(0) { SetSize(size); }
    Array(const Array& other) : m_data(0), m_size(0) { CopyFrom(&other); }
    Array(const T& value, int size) : m_data(0), m_size(0) { Fill(value, size); }
    // A copy. The original (0x00737f60 for ButtonCommand) takes a reference; but then cl would also use it where the copies of
    // today are plain ones.
    __declspec(noinline) explicit Array(const Array* other) : m_data(0), m_size(0)
    {
        int size = other->m_size;
        if (size > 0)
        {
            const T* data = other->m_data;
            m_size = size;
            m_data = new (g_gameHeapReference) T[size];
            for (int i = 0; i < m_size; i++)
                m_data[i] = data[i];
        }
    }
    ~Array()
    {
        if (m_data)
            delete[] m_data;
    }

    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    T* GetData() { return m_data; }
    __forceinline int GetSize() const { return m_size; }
    // cl reads the number later than with GetSize: after a call that stands in front of it.
    const int& GetSizeReference() const { return m_size; }
    int GetNumBytes() const { return m_size * sizeof(T); }

    // Keeps the entries that fit.
    __forceinline void Resize(int size)
    {
        if (size != m_size)
        {
            if (size > 0)
            {
                T* data = new (g_gameHeapReference) T[size];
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

    // The same for handles, with an allocation that the caller chooses.
    template <class H>
    __forceinline void ResizeWith(H heap, int size)
    {
        if (size == m_size)
            return;
        if (size > 0)
        {
            T* data = (T*)new (heap) ObjectHandleBase[size];
            for (int i = 0; i < size; ++i)
                data[i] = 0;
            if (m_data)
            {
                int i = size < m_size ? size : m_size;
                while (i)
                {
                    --i;
                    data[i] = m_data[i];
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

    // The same. The exe has the loop in two forms; this one fits gaia::Squad and gaia::AreaOfOperation.
    __forceinline void ResizeByPointer(int size)
    {
        if (size == m_size)
            return;
        if (size > 0)
        {
            T* data = new (g_gameHeapReference) T[size];
            if (m_data)
            {
                int i = size < m_size ? size : m_size;
                while (i)
                {
                    --i;
                    T* from = &m_data[i];
                    T* to = &data[i];
                    *to = *from;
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

    // The same with a name for the old list, for Elemental::RenderTargetManager.
    __forceinline void ResizeFromOld(int size)
    {
        if (size != m_size)
        {
            if (size > 0)
            {
                T* data = new (g_gameHeapReference) T[size];
                if (m_data)
                {
                    int i = size < m_size ? size : m_size;
                    while (i--)
                    {
                        const T* old = m_data;
                        data[i] = old[i];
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

    // The same with CopyEntry, for lists of Vec2.
    __forceinline void ResizeByCopy(int size)
    {
        if (size == m_size)
            return;
        if (size > 0)
        {
            T* data = new (g_gameHeapReference) T[size];
            if (m_data)
            {
                int i = size < m_size ? size : m_size;
                while (i)
                {
                    --i;
                    CopyEntry(data[i], m_data[i]);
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
            m_data = new (g_gameHeapReference) T[size];
        }
        else
        {
            delete[] m_data;
            m_data = 0;
        }
    }

    // The same; the new size is read back for the memory (sr::MultipassSnapshot).
    __forceinline void SetSizeReadBack(int size)
    {
        if (size == m_size)
            return;
        if (size > 0)
        {
            if (m_data)
                delete[] m_data;
            m_size = size;
            m_data = new (g_gameHeapReference) T[m_size];
        }
        else
        {
            delete[] m_data;
            m_data = 0;
        }
    }

    // An assignment that reads the new size back (Elemental::RenderTarget).
    __forceinline void CopyFromReadBack(const Array& other)
    {
        if (this != &other)
        {
            int size = other.m_size;
            if (size > 0)
            {
                const T* data = other.m_data;
                SetSizeReadBack(size);
                for (int i = 0; i < m_size; ++i)
                    m_data[i] = data[i];
            }
            else if (m_data)
            {
                delete[] m_data;
                m_size = 0;
                m_data = 0;
            }
        }
    }
    // ORIGINAL BUG: SetSize leaves the old size when the new one is 0, so the loop here writes through a null pointer.
    __forceinline void Assign(const T* data, int size)
    {
        SetSize(size);
        for (int i = 0; i < m_size; ++i)
            m_data[i] = data[i];
    }

    __forceinline void CopyFrom(const Array* other)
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
    // The same. The exe has it in two forms; this one, with the size of the other as a reference, fits sr::PlayerProfiles.
    __forceinline void CopyFromByReference(const Array& other)
    {
        if (this != &other)
        {
            const int& size = other.m_size;
            if (size > 0)
            {
                Assign(other.m_data, size);
            }
            else if (m_data)
            {
                delete[] m_data;
                m_size = 0;
                m_data = 0;
            }
        }
    }
    __forceinline Array& operator=(const Array& other)
    {
        if (this != &other)
            CopyFrom(&other);
        return *this;
    }

    // Drops the old entries.
    __forceinline void Fill(const T& value, int size)
    {
        SetSize(size);
        for (int i = 0; i < m_size; i++)
            m_data[i] = value;
    }

    // The same as Clear, but it looks at the memory and not at the size (Adept::Sector::Load).
    __forceinline void FreeIfAny()
    {
        if (m_data)
        {
            delete[] m_data;
            m_size = 0;
            m_data = 0;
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

    // Takes the memory of the other one, which is empty then. The name is ours.
    __forceinline void TakeFrom(Array& other)
    {
        Resize(other.m_size);
        if (m_size > 0)
            delete[] m_data;
        m_size = other.m_size;
        m_data = other.m_data;
        other.m_size = 0;
        other.m_data = 0;
    }

    void Append(const T& value)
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

    // Keeps not more than the given number of entries.
    __forceinline void Resize(int size, int numToKeep)
    {
        if (size != m_size)
        {
            if (size > 0)
            {
                T* data = new (g_gameHeapReference) T[size];
                if (m_data)
                {
                    int i = numToKeep < m_size ? numToKeep : m_size;
                    while (i)
                    {
                        --i;
                        data[i] = m_data[i];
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

    // The same, copying through references, as in sr::srMultipassCamera::CopyToSnapshot.
    __forceinline void ResizeByReference(int size, int numToKeep)
    {
        if (size != m_size)
        {
            if (size > 0)
            {
                T* data = new (g_gameHeapReference) T[size];
                if (m_data)
                {
                    int i = numToKeep < m_size ? numToKeep : m_size;
                    while (i)
                    {
                        --i;
                        const T& from = m_data[i];
                        T& to = data[i];
                        to = from;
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

    // The same for a list of references: the objects are looked up and set one by one (Elemental::ShaderBall::CollectTextures).
    template <class Reference>
    __forceinline void ResizeByObject(int size)
    {
        if (size == m_size)
            return;
        if (size > 0)
        {
            Reference* data = new (g_gameHeapReference) Reference[size];
            if (m_data)
            {
                int i = size < m_size ? size : m_size;
                while (i)
                {
                    --i;
                    data[i] = m_data[i].Get();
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

    // The same with small functions for each step, for the textures of a ShaderBall.
    __forceinline void ResizeBySteps(int size)
    {
        if (size == GetSize())
            return;
        if (size > 0)
        {
            T* data = new (g_gameHeapReference) T[size];
            if (m_data)
            {
                int i = GetSmaller(size, GetSize());
                while (i)
                {
                    --i;
                    const T& from = (*this)[i];
                    T& to = data[i];
                    to = from;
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

    template <class U> friend class ArrayList;

private:
    static int GetSmaller(int a, int b) { return a < b ? a : b; }

    T*  m_data;                                                        // +0x00
    int m_size;                                                        // +0x04
};
