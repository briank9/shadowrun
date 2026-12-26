// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Containers] Makes room in an array of 32-byte entries.
// NAME: hkArray_InsertSpace32_00b67c70
// Insert a range of ball-and-socket constraint pivots into a Havok array.
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  hkVector4& operator=(const hkVector4& v) {
    x = v.x; y = v.y; z = v.z; w = v.w;
    return *this;
  }
};
struct ConstraintInfo { hkVector4 m_pivotInA, m_pivotInB; };
struct hkArrayUtil { static void __cdecl _reserve(void* array, int numElem, int elemSize); };
struct InfoArray {
  ConstraintInfo* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  void insertAt(int index, const ConstraintInfo* p, int numtoinsert);
};

// FUNCTION: 00b67c70
void InfoArray::insertAt(int index, const ConstraintInfo* p, int numtoinsert)
{
  int newsize = m_size + numtoinsert;
  int numtomove = m_size - index;
  if (getCapacity() < newsize) {
    int cap2 = 2 * getCapacity();
    hkArrayUtil::_reserve(this, newsize < cap2 ? cap2 : newsize, sizeof(ConstraintInfo));
  }
  {
    ConstraintInfo* src = m_data + index;
    ConstraintInfo* dst = m_data + index + numtoinsert;
    for (int i = numtomove - 1; i >= 0; --i)
      dst[i] = src[i];
  }
  {
    ConstraintInfo* dst = m_data + index;
    for (int i = numtoinsert - 1; i >= 0; --i)
      dst[i] = p[i];
  }
  m_size = newsize;
}
