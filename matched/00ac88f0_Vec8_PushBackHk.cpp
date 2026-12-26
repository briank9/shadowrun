// STATUS: MATCH
// DOES: [Containers] Adds the value behind the argument to the end of the Havok array (entries of 8 bytes) and doubles its room first when it is full.
// Vec8_PushBack: hkArray<T>::pushBack (sizeof(T) == 4): grow through hkArrayUtil::_reserveMore when full (8-byte T).
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };
struct Ty { int a, b; };

struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff };
  Ty* m_data;                                          // +0x00
  int m_size;                                          // +0x04
  int m_capacityAndFlags;                              // +0x08
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  void pushBack(const Ty& t);
};

// FUNCTION: 00ac88f0
void hkArray::pushBack(const Ty& t) {
  if (m_size == getCapacity())
    hkArrayUtil::_reserveMore(this, sizeof(Ty));
  m_data[m_size++] = t;
}
