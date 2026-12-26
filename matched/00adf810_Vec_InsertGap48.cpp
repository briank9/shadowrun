// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Inserts a number of 48-byte entries in an array with 2-byte size.
// NAME: hkSmallArray_InsertAt48
// hkSmallArray<T>::insertAt(index, p, numtoinsert) for a 48-byte element (16-bit size / capacity|flags).
struct Elem48 { int d[12]; };
struct hkArrayUtil { static void __cdecl _reserve(void* array, int numElem, int elemSize); };   // 0xbd9550
struct hkSmallArray {
  Elem48* m_data;                                      // +0x00
  unsigned short m_size;                               // +0x04
  unsigned short m_capacityAndFlags;                   // +0x06
  int getCapacity() const { return m_capacityAndFlags & 0x3fff; }
  void insertAt(int index, const Elem48* p, int numtoinsert);
};

// FUNCTION: 00adf810
void hkSmallArray::insertAt(int index, const Elem48* p, int numtoinsert)
{
  int newsize = m_size + numtoinsert;
  int numtomove = m_size - index;
  if (getCapacity() < newsize) {
    int cap2 = 2 * getCapacity();
    hkArrayUtil::_reserve(this, newsize < cap2 ? cap2 : newsize, sizeof(Elem48));
  }
  {
    Elem48* src = m_data + index;
    Elem48* dst = m_data + index + numtoinsert;
    for (int i = numtomove - 1; i >= 0; --i)
      dst[i] = src[i];
  }
  {
    Elem48* dst = m_data + index;
    for (int i = numtoinsert - 1; i >= 0; --i)
      dst[i] = p[i];
  }
  m_size = (unsigned short)newsize;
}
