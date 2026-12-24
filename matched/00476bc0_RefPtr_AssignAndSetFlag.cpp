// STATUS: MATCH
// DOES: [Data] Changes the text of a setting and marks the settings file as changed.
// NAME: ConfigEntry_SetText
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

struct Obj {
  bool** dirty;
  int pad_4;
  StringRef value;
  void AssignAndSetFlag(const StringRef& src);
};

// FUNCTION: 00476bc0
void Obj::AssignAndSetFlag(const StringRef& src) {
  value = src;
  **dirty = true;
}
