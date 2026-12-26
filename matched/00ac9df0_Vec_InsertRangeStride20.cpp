// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Inserts a number of 20-byte entries in an array.
// NAME: hkArray_InsertAt20
// Havok hkArray<T>::insertAt(index, const T* p, numtoinsert), 20-byte T.
struct Elem20 { int d[5]; };
struct hkArrayUtil { static void __cdecl _reserve(void* array, int numElem, int elemSize); };
struct hkArray20 {
  Elem20* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  void insertAt(int index, const Elem20* p, int numtoinsert);
};

// FUNCTION: 00ac9df0
void hkArray20::insertAt(int index, const Elem20* p, int numtoinsert)
{
  int newsize = m_size + numtoinsert;
  int numtomove = m_size - index;
  if (getCapacity() < newsize) {
    int cap2 = 2 * getCapacity();
    hkArrayUtil::_reserve(this, newsize < cap2 ? cap2 : newsize, sizeof(Elem20));
  }
  {
    Elem20* src = m_data + index;
    Elem20* dst = m_data + index + numtoinsert;
    for (int i = numtomove - 1; i >= 0; --i)
      dst[i] = src[i];
  }
  {
    Elem20* dst = m_data + index;
    for (int i = numtoinsert - 1; i >= 0; --i)
      dst[i] = p[i];
  }
  m_size = newsize;
}
