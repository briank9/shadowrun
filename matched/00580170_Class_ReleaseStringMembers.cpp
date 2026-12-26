// STATUS: MATCH
// DOES: [Rendering] Destroys a record of a shader description with three counted texts.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
struct String {
  wchar_t* data;
  ~String() {
    if (data && InterlockedDecrement((long*)data - 1) == 0)
      Mem_FreeOrRelease((long*)data - 1, g_heap);
  }
};
struct Record580170 {
  String first, second;
  int value;
  String third;
  ~Record580170();
};

// FUNCTION: 00580170 ??1Record580170@@QAE@XZ
Record580170::~Record580170() {}
