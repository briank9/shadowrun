// STATUS: MATCH
// DOES: [Core] Starts the basic systems of the engine: classes, files, encryption and animation.
// NAME: Engine_InitBasics
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                 // 0x011e86d8

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS(const char* p);                 // 0x467360
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WStr {
  wchar_t* s;
  WStr* Assign(const wchar_t* p);    // 0x467320
  WStr(const wchar_t* p) { Assign(p); }
  ~WStr() { if (s != 0) { if (InterlockedDecrement((long*)((char*)s - 4)) == 0) Free((char*)s - 4); } }
};

void Init_OnceFirstRefEvent(float a, float b, int c);   // 0x6749b0
void Init_48e0e0();
void Subsystem_RefInit(WStr& w, WS& s);                 // 0x47bea0
void Init_488160(int);
void Init_StaticRefCount();
void Anim_InitStateTableOnce();

// FUNCTION: 0047f130
int Init_OnceWithStrings(float a, float b, const wchar_t* w, const char* n, int unused, int c)
{
  Init_OnceFirstRefEvent(a, b, c);
  Init_48e0e0();
  {
    WS s(n);
    WStr ws(w);
    Subsystem_RefInit(ws, s);
  }
  Init_488160(0);
  Init_StaticRefCount();
  Anim_InitStateTableOnce();
  return 0;
}
