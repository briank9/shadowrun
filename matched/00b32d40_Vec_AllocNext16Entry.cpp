// STATUS: MATCH
// DOES: [Containers] Adds a new entry to the end of the Havok array (entries of 16 bytes) and doubles its room first when it is full; returns the address of the entry.
// Pool_NextSlot: hkArray<16-byte T>::expandOne: grow when full, return &m_data[m_size++].
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };
struct T16 { int v[4]; };
struct hkArray {
  T16* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  T16& expandOne();
};

// FUNCTION: 00b32d40
T16& hkArray::expandOne() {
  if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T16));
  return m_data[m_size++];
}
