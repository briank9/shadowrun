// STATUS: MATCH (from twin 00420280)
// DOES: [Core] Releases a range of shared texts.
// NAME: WStringRange_Destroy_008a6560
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
  char pad_0[0x30];
  StringRef name;
  char pad_a8[0xa8 - 0xa8];
};

// FUNCTION: 008a6560
void Array_ReleaseRangeRefs(Slot* first, Slot* last) {
  for (; first != last; ++first)
    first->~Slot();
}
