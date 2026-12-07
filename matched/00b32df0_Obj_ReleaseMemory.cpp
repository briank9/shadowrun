// STATUS: MATCH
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

// FUNCTION: 00b32df0
void hkArray::pushBack(const Ty& t) {
  if (m_size == getCapacity())
    hkArrayUtil::_reserveMore(this, sizeof(Ty));
  m_data[m_size++] = t;
}
