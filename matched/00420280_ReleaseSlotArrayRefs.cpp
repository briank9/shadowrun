// STATUS: MATCH
// DOES: [Core] Destroys a range of 336-byte records and lets go of their texts.
// NAME: Record336_DestroyRange_00420280
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct StringRef {
  char* data;
  long* Count() const { return (long*)(data - 4); }
  ~StringRef() {
    if (data && InterlockedDecrement(Count()) == 0)
      Mem_FreeOrRelease(Count(), g_heap);
  }
};

struct Slot {
  char pad_0[0xa4];
  StringRef name;
  char pad_a8[0x150 - 0xa8];
};

// FUNCTION: 00420280
void ReleaseSlotArrayRefs(Slot* first, Slot* last) {
  for (; first != last; ++first)
    first->~Slot();
}
