// STATUS: MATCH
// DOES: [Containers] Appends an entry to an array whose size and capacity take 2 bytes each.
// NAME: hkSmallArray_PushBack_00ac32b0
// Array_PushBackIndex16: hkArray with 16-bit size/capacity: pushBack of a 4-byte element (grow when full).
struct hkArrayUtil { static void _reserveMore_00bd95e0(void* array, int elemSize); };
struct hkSmallArray {
  int* m_data;                                         // +0x00
  unsigned short m_size;                               // +0x04
  unsigned short m_capacityAndFlags;                   // +0x06
  void pushBack(const int& e);
};

// FUNCTION: 00ac32b0
void hkSmallArray::pushBack(const int& e) {
  if (m_size == (m_capacityAndFlags & 0x3fff)) hkArrayUtil::_reserveMore_00bd95e0(this, sizeof(int));
  m_data[m_size++] = e;
}
