// STATUS: 54.2% a13/a14 are two floats (fld/fstp, sub esp,8); the volatile b54 read lets cl hoist the shared tail pushes like the original, but the original keeps r in ecx and tests cmp byte [ecx+0x54] late; scratch regs in the branch arg loads differ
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

struct V2 { float x, y; };
struct ResId { unsigned __int64 v; };
extern ResId g_nullResId;

struct Res { char pad[0x54]; bool b54; };
Res* __cdecl Resource_LoadAndPublish(ResId* id, ErrorLog* log);   // 0x49d0f0

bool __stdcall Spawn_A(void* a1, void* a2, int a3, float a4, void* a6, float a9, void* a10,
                       float a13, float a14, int a15, float a16, int a17);           // 0x8ee680
bool __stdcall Spawn_B(void* a1, void* a2, int a3, float a4, void* a6, void* a7, void* a8, int a11, int a12,
                       float a13, float a14, int a15, float a16, int a17);           // 0x8edaa0

// FUNCTION: 008ef0b0
bool __cdecl Resource_SpawnFromId(void* a1, void* a2, int a3, float a4, ResId* id, void* a6, void* a7, void* a8,
                                  float a9, void* a10, int a11, int a12, float a13, float a14, int a15,
                                  float a16, int a17) {
  if (id->v == g_nullResId.v) return false;
  ErrorLog log;
  Res* r = Resource_LoadAndPublish(id, &log);
  if (*(volatile bool*)&r->b54)
    return Spawn_A(a1, a2, a3, a4, a6, a9, a10, a13, a14, a15, a16, a17);
  return Spawn_B(a1, a2, a3, a4, a6, a7, a8, a11, a12, a13, a14, a15, a16, a17);
}

