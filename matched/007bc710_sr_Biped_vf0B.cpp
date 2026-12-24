// STATUS: MATCH
// DOES: [Core] Sets a text of the object; the text is shared with the caller and not copied.
// NAME: sr::Biped::SetText
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

struct StringRef {
  char* data;
  long* Count() const { return (long*)(data - 4); }
  StringRef& operator=(const StringRef& src) {
    if (data && InterlockedDecrement(Count()) == 0)
      Mem_FreeOrRelease(Count(), g_heap);
    data = src.data;
    if (data) InterlockedIncrement(Count());
    return *this;
  }
};

namespace sr {
struct Biped {
  char pad_0[0x32c];
  StringRef value;
  void vf0B(const StringRef& src);
};

// FUNCTION: 007bc710
void Biped::vf0B(const StringRef& src) {
  value = src;
}
}
