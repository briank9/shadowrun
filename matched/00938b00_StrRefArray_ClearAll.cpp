// STATUS: MATCH
// DOES: [Core] Loads an array of texts.
// NAME: TextArray_Load_00938b00
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o) { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } } };
struct Archive { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
                 virtual void Read(void* p, int n); };
void ReadWS(Archive* ar, WS* s);

struct WSArray {
  int count;
  WS* data;
  void Resize(int n, WS fill);
};

// FUNCTION: 00938b00
void __stdcall StrRefArray_Read(WSArray* a, Archive* ar)
{
  int n;
  ar->Read(&n, 4);
  int c = n; a->Resize(c, WS());
  for (int i = 0; i < n; i++) {
    WS s;
    ReadWS(ar, &s);
    a->data[i] = s;
  }
}
