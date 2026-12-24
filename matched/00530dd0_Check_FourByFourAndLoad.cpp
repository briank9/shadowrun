// STATUS: MATCH
// DOES: [Rendering] Reads the text of a text parameter of a shader; fails when the parameter is not a text.
// NAME: Shader_GetTextParameter
// Check_FourByFourAndLoad (0x530dd0): COM-style object; reads a 4x4 descriptor for an index, then fetches the
// index's name (char*), converts it to a wide string and assigns it to the output.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                 // 0x011e86d8

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS(const char* p);                 // 0x467360
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

struct WStr {
  wchar_t* s;
  WStr& operator=(const WStr& o) throw();    // 0x4012a8
  ~WStr() { if (s != 0 && InterlockedDecrement((long*)((char*)s - 4)) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap); }
};

WStr __cdecl Str_Utf8ToWide(const WS& in);   // 0x469880

struct Desc { int a, b, rows, cols; int rest[7]; };

struct IThing {
  virtual void __stdcall v0();
  virtual void __stdcall v1();
  virtual void __stdcall v2();
  virtual void __stdcall v3();
  virtual long __stdcall GetDesc(int idx, Desc* d);          // 0x10
};
struct IThing2 : IThing {
  bool Check(int* idx, WStr* out);
};
typedef long (__stdcall *GetNameFn)(IThing*, int, const char**);

// FUNCTION: 00530dd0
bool IThing2::Check(int* idx, WStr* out) {
  Desc d;
  int i = *idx;
  (*(long (__stdcall**)(IThing*, int, Desc*))(*(char**)this + 0x10))(this, i, &d);
  if (d.cols != 4 || d.rows != 4) return false;
  const char* name;
  if ((*(long (__stdcall**)(IThing*, int, const char**))(*(char**)this + 0xcc))(this, *idx, &name) < 0) return false;
  WS n(name);
  *out = Str_Utf8ToWide(n);
  return true;
}
