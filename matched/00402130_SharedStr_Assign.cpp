// STATUS: MATCH
// DOES: [Core] Appends text to a shared wide text.
// NAME: SharedWString_Append
extern "C" {
__declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
}
extern void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
struct SharedStr {
  wchar_t* data;
  SharedStr(const wchar_t*, const wchar_t*);
  void Release() {
    if (data && InterlockedDecrement((long*)data - 1) == 0)
      Mem_FreeOrRelease((long*)data - 1, g_heap);
  }
  ~SharedStr() { Release(); }
  SharedStr& operator=(const SharedStr& other) {
    Release();
    data = other.data;
    if (data)
      InterlockedIncrement((long*)data - 1);
    return *this;
  }
  SharedStr& operator+=(const wchar_t*);
};

// FUNCTION: 00402130
SharedStr& SharedStr::operator+=(const wchar_t* suffix) {
  *this = SharedStr(data, suffix);
  return *this;
}
