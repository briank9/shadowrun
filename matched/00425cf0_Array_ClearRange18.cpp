// STATUS: MATCH
// DOES: [Core] Destroys a range of 24-byte records that hold arrays of pairs of shared texts.
// NAME: TextPairsRecord_DestroyRange_00425cf0
#define _SECURE_SCL 0
#include <vector>

extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
struct String {
  char* data;
  long* Rc() const { return (long*)(data - 4); }
  ~String() {
    if (data && !InterlockedDecrement(Rc()))
      Mem_FreeOrRelease(Rc(), g_heap);
  }
};
struct RefPair { String first, second; };
template<> inline void std::allocator<RefPair>::deallocate(RefPair* p, size_t) {
  Mem_FreeOrRelease(p, g_heap);
}
struct Entry {
  int fields[2];
  std::vector<RefPair> pairs;
};

// FUNCTION: 00425cf0
void Array_ClearRange18(Entry* first, Entry* last) {
  for (; first != last; ++first)
    first->~Entry();
}
