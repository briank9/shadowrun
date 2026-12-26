// STATUS: MATCH
// DOES: [Containers] Changes the number of entries of an array and fills the new ones with a value.
// NAME: hkArray_SetSizeFill_00b4f690
struct hkArrayUtil { static void _reserve(void* array, int numElem, int sizeElem); };
struct hkArrayC {
  int* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  void setSize(int n, const int& fill);
};
// FUNCTION: 00b4f690
void hkArrayC::setSize(int n, const int& fill) {
  int sz = m_size;
  if (n > sz) {
    int cap = getCapacity();
    if (cap < n) {
      int cap2 = cap + cap;
      int newCap = (n < cap2) ? cap2 : n;
      hkArrayUtil::_reserve(this, newCap, sizeof(int));
    }
    for (int i = sz; i < n; i++) m_data[i] = fill;
  }
  m_size = n;
}
