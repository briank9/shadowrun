// STATUS: MATCH (automatch: twin of 00a59160)
// DOES: [Containers] Sets the number of entries of a Havok array (entries of 2 bytes) and gives it more room first when needed; new entries are not filled in.
// NAME: HkArray_SetSize2
// Havok_FUN_00a76430: hkArray<2-byte T>::setSize: grow to max(n, 2*capacity) through hkArrayUtil::_reserve.
struct hkArrayUtil { static void _reserve(void* array, int numElem, int sizeElem); };
struct hkArray {
  short* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  void setSize(int n);
};

// FUNCTION: 00a76430
void hkArray::setSize(int n) {
  int cap = getCapacity();
  if (cap < n) {
    int cap2 = cap + cap;
    int newCap = (n < cap2) ? cap2 : n;
    hkArrayUtil::_reserve(this, newCap, sizeof(short));
  }
  m_size = n;
}
