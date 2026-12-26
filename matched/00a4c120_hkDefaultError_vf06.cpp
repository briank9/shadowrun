// STATUS: MATCH
// DOES: [Debug] Puts a number on a stack of the error reporter (Probably: the number of the section that later messages belong to).
// NAME: hkDefaultError_PushSectionId_00a4c120
// HavokError::PushBack: hkArray<int> (at +0x14) pushBack: grow by the cdecl hkArrayUtil::_reserveMore when full.
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };
struct hkArray {
  int* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  void pushBack(const int& e) {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(int));
    m_data[m_size++] = e;
  }
};
struct HavokError {
  char pad_4[0x10];
  hkArray m_ids;                                       // +0x14
  virtual void PushBack(int id, int unused);
};

// FUNCTION: 00a4c120
void HavokError::PushBack(int id, int) { m_ids.pushBack(id); }
