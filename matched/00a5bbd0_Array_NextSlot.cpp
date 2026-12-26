// STATUS: MATCH
// DOES: [Containers] Adds a new entry to the end of the Havok array (entries of 4 bytes) and doubles its room first when it is full; returns the address of the entry.
// Array_NextSlot: hkArray<T>::expandOne() (sizeof(T) == 4): grow through hkArrayUtil::_reserveMore when full,
// return a reference to the new last element.
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };
typedef int Ty;

struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff };
  Ty* m_data;                                          // +0x00
  int m_size;                                          // +0x04
  int m_capacityAndFlags;                              // +0x08
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  Ty& expandOne();
};

// FUNCTION: 00a5bbd0
Ty& hkArray::expandOne() {
  if (m_size == getCapacity())
    hkArrayUtil::_reserveMore(this, sizeof(Ty));
  return m_data[m_size++];
}
