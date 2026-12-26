// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Building a free constraint: goes back to the strength before (command 23).
// NAME: hkConstraintConstructionKit_restoreStrengths_00ae0ba0
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };
struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff };
  int* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  void pushBack(int v) {
    if (m_size == getCapacity())
      hkArrayUtil::_reserveMore(this, sizeof(int));
    m_data[m_size++] = v;
  }
};
struct Owner {
  char pad0[0x1c];
  hkArray arr;
};
struct Self {
  char pad0[4];
  Owner* owner;
  int count;
  void Fn();
};
// FUNCTION: 00ae0ba0
void Self::Fn() {
  --count;
  owner->arr.pushBack(0x17);
}
