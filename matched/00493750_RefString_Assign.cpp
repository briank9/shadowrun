// STATUS: MATCH
// DOES: [Data] Changes the text of a setting and marks the settings file as changed.
// NAME: ConfigEntry::SetText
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

struct RefString {
  bool** dirty;
  StringRef value;
  void Assign(const StringRef& src);
};

// FUNCTION: 00493750
void RefString::Assign(const StringRef& src) {
  value = src;
  **dirty = true;
}
