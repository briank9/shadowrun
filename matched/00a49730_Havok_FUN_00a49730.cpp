// STATUS: MATCH
// DOES: [Containers] Changes the number of entries of a byte array and fills new ones with a given value; at least doubles the room when it grows.
// NAME: hkArray_SetSizeFill_00a49730
struct hkArrayUtil { static void _reserve(void* array, int numElem, int sizeElem); };
struct hkArrayC {
  char* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  void setSize(int n, const char& fill);
};
// FUNCTION: 00a49730
void hkArrayC::setSize(int n, const char& fill) {
  int sz = m_size;
  if (n > sz) {
    int cap = getCapacity();
    if (cap < n) {
      int cap2 = cap + cap;
      int newCap = (n < cap2) ? cap2 : n;
      hkArrayUtil::_reserve(this, newCap, 1);
    }
    for (int i = sz; i < n; i++) m_data[i] = fill;
  }
  m_size = n;
}
