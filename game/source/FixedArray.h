// An array with a fixed room for its entries. The INLINE lines stand where the array is used. All names are ours.
#pragma once

template <class T, int N>
class FixedArray
{
public:
    FixedArray()
    {
        m_size = 0;
        m_capacity = N;
    }
    ~FixedArray() {}

    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline int GetSize() const { return m_size; }
    // A size that is too large is ignored.
    void SetSize(unsigned size)
    {
        if (size <= m_capacity)
            m_size = size;
    }

private:
    T        m_data[N];
    int      m_size;
    unsigned m_capacity;
};
