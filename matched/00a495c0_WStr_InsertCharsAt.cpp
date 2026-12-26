// STATUS: MATCH
// DOES: [Containers] Inserts several 2-byte entries at a given place of an array and moves the later ones up.
// NAME: hkArray_InsertAt2_00a495c0
// Havok hkArray<T>::insertAt(index, const T* p, numtoinsert), 2-byte T.
struct hkArrayUtil {
    static void _reserve(void* array, int numElem, int sizeElem);
};

template <typename T>
__forceinline void hkArray_copyBackwards(T* dst, const T* src, int n)
{
    for (int i = n - 1; i >= 0; --i)
        dst[i] = src[i];
}

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void reserve(int n)
    {
        if (getCapacity() < n) {
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil::_reserve(this, newSize, sizeof(T));
        }
    }
    void insertAt(int index, const T* p, int numtoinsert);
};

template <typename T>
void hkArray<T>::insertAt(int index, const T* p, int numtoinsert)
{
    const int newsize = numtoinsert + m_size;
    const int numtomove = m_size - index;
    reserve(newsize);
    hkArray_copyBackwards(m_data + index + numtoinsert, m_data + index, numtomove);
    hkArray_copyBackwards(m_data + index, p, numtoinsert);
    m_size = newsize;
}

// FUNCTION: 00a495c0 ?insertAt@?$hkArray@G@@QAEXHPBGH@Z
template void hkArray<unsigned short>::insertAt(int, const unsigned short*, int);
