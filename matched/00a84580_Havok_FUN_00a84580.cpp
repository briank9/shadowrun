// STATUS: MATCH
// DOES: [Containers] Changes the number of entries of an array of 2-byte values and fills new ones with a given value.
// NAME: hkArray_SetSizeFillShort_00a84580
struct hkArrayUtil { static void _reserve(void* array, int numElem, int sizeElem); };
struct hkArray {
  short* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  void setSize(int n, const short* fill);
};

// FUNCTION: 00a84580
void hkArray::setSize(int n, const short* fill) {
  int size = m_size;
  if (n > size) {
    int cap = getCapacity();
    if (cap < n) {
      int cap2 = cap + cap;
      int newCap = (n < cap2) ? cap2 : n;
      hkArrayUtil::_reserve(this, newCap, sizeof(short));
    }
    for (int i = size; i < n; i++) m_data[i] = *fill;
  }
  m_size = n;
}
