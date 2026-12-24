// STATUS: MATCH
// DOES: [Data] Creates an entry that holds a name and a number.
// NAME: NamedValue_Construct
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct String {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  String() : s(0) {}
  String& operator=(const String& other) {
    if (s && !InterlockedDecrement(Rc()))
      Mem_FreeOrRelease(Rc(), g_heap);
    s = other.s;
    if (s)
      InterlockedIncrement(Rc());
    return *this;
  }
};

struct Entry {
  float value;
  String name;
  Entry(const String& src, float v);
};

// FUNCTION: 005f5e50
Entry::Entry(const String& src, float v) {
  value = v;
  name = src;
}
