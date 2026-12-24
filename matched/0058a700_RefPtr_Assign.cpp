// STATUS: MATCH
// DOES: [Map] Copies name and position of a named place.
// NAME: gaia::LocatorObject::CopyFrom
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

struct Mat3x4 {
  float data[3][4];
  void CopyFromBlock(const Mat3x4& src);
};

struct Entry {
  char pad[0xc];
  String name;
  Mat3x4 matrix;
  void RefPtr_Assign(const Entry& src);
};

// FUNCTION: 0058a700
void Entry::RefPtr_Assign(const Entry& src) {
  name = src.name;
  matrix.CopyFromBlock(src.matrix);
}
