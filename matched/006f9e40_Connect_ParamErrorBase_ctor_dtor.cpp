// STATUS: MATCH
// DOES: [HUD] Loads the HUD of a player in the version that fits the screen and the controls.
// NAME: HudRenderer::LoadWindow
// Connect::ParamErrorBase::ctor_dtor (0x6f9e40): loads a table object from the given resource, picks an entry
// (slot 0 when the global flag is set, else by threshold), releases the table, then loads the entry's resource
// (reopening it once if the first open is empty) and returns the created object.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};
struct ResId { unsigned lo; unsigned hi; ResId() {} ResId(const ResId& o) : lo(o.lo), hi(o.hi) {} };
struct IoResource {
  int pad0[6];
  unsigned size;      // 0x18
  int pad1c[4];
  void* data;         // 0x2c
  int pad30[2];
  IoResource(ResId* id, int a, int b);                    // 0x489c90
  ~IoResource();                                          // 0x489820
};
struct ClassInfo;
extern ClassInfo* g_tableClass;                           // 0x1957938
extern ClassInfo* g_objClass;                             // 0x1957924
extern char g_forceSlot0;                                 // 0x1942c0c

struct Table {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release();
  int f4;
  int f8;
  ResId* entries;     // 0xc
};
void* __cdecl Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int n, ClassInfo* c);  // 0x46dfc0

namespace Connect {
struct ParamErrorBase {
  int Select(ResId** arr, void* v);                         // 0x6f88f0
  void* ctor_dtor(ResId* src, void* v);
};

// FUNCTION: 006f9e40 ?ctor_dtor@ParamErrorBase@Connect@@QAEPAXPAUResId@@PAX@Z
void* ParamErrorBase::ctor_dtor(ResId* src, void* v) {
  ErrorLog log;
  IoResource res(src, 1, 1);
  Table* t = (Table*)Serial_CreateObjectFromClass(&res, &log, 4, g_tableClass);
  int i;
  if (g_forceSlot0)
    i = 0;
  else
    i = Select(&t->entries, v);
  ResId id = t->entries[i];
  t->Release();
  {
    IoResource r(&id, 1, 1);
    if (r.data != 0 && r.size > 0)
      return Serial_CreateObjectFromClass(&r, &log, 4, g_objClass);
  }
  IoResource s(&id, 1, 1);
  return Serial_CreateObjectFromClass(&s, &log, 4, g_objClass);
}
}
