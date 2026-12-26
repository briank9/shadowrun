// STATUS: MATCH
// DOES: [Files] Frees the memory of one section of a loaded Havok file.
// NAME: hkBinaryPackfileReader_unloadSection
struct Elem;
struct Heap { void RemoveAndFreePtr(Elem* p); };   // thiscall, callee pops 4
struct ArrayObj {
  char pad_0[0x14];
  Heap* heap;      // +0x14
  int pad_1[2];    // +0x18
  Elem** data;     // +0x20
  int ReleaseSlot(int i);
};

// FUNCTION: 00b47bb0
int ArrayObj::ReleaseSlot(int i) {
  heap->RemoveAndFreePtr(data[i]);
  data[i] = 0;
  return 0;
}
