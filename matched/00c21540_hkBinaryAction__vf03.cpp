// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Adds both bodies of an action to a list.
// NAME: hkBinaryAction_GetEntities
struct hkArrayBase {
  void** m_data;
  int m_size;
  int m_capacityAndFlags;
};
void __cdecl hkArrayUtil__reserveMore(hkArrayBase* arr, int elemSize);
struct hkBinaryAction {
  char pad[0x18];
  void* m_entityA;
  void* m_entityB;
  void vf03(hkArrayBase& outEntities);
};
static __forceinline void pushBack(hkArrayBase& arr, void* const& v) {
  if (arr.m_size == (arr.m_capacityAndFlags & 0x3fffffff)) {
    hkArrayUtil__reserveMore(&arr, 4);
  }
  arr.m_data[arr.m_size++] = v;
}
// FUNCTION: 00c21540
void hkBinaryAction::vf03(hkArrayBase& outEntities) {
  pushBack(outEntities, m_entityA);
  pushBack(outEntities, m_entityB);
}
