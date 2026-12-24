// STATUS: MATCH
// DOES: [Physics] Shuts the physics engine down when its last user leaves.
// NAME: Havok_Shutdown
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct RefObj {
  virtual void Destroy(int flags);
  short alive;
  short refs;
};

struct Sys {
  virtual void v00();
  virtual void v04();
  virtual void Stop(int a, int b);     // 0x8
  virtual void v0c();
  virtual void Delete(int flags);      // 0x10
};

struct Pool { void Free(void* p); };   // 0xa49f00

void __cdecl Global_SwapRefcountedPtr(void* p);
void __cdecl Engine_Shutdown();
void __cdecl Sub_61a850();
void __cdecl Sub_610870();
void __cdecl Sub_610a80();
void __cdecl Sub_60e020();
void __cdecl Sub_61acf0();
void __cdecl Sub_61b200();
void __cdecl Sub_6282d0();
void __cdecl Sub_612400();
void __cdecl Sub_614b30();
void __cdecl Sub_619fd0();

extern int g_refCount;          // 0x1279f14
static RefObj* g_refObj;        // 0x1279efc (file-static: its store may be scheduled past the vcall pushes)
extern Sys* g_sys;              // 0x1279ef8
extern unsigned long g_tlsIndex;// 0x195b754
extern void* g_poolMem;         // 0x1279eac
extern void* g_buf;             // 0x1279f10
extern void* g_bufHeap;         // 0x1279f30
extern int g_saved;             // 0x1279f00
extern int g_restore;           // 0x1277958
extern char g_cs[0x18];         // 0x1279eb0

inline void PoolFree(void* p) { ((Pool*)TlsGetValue(g_tlsIndex))->Free(p); }

// FUNCTION: 0060af80
int __cdecl Shutdown_DecRefAndTeardown()
{
  if (--g_refCount == 0) {
    Global_SwapRefcountedPtr(0);
    RefObj* r = g_refObj;
    if (r->alive != 0 && --r->refs == 0)
      r->Destroy(1);
    g_refObj = 0;
    g_sys->Stop(0, 0);
    void* m = g_poolMem;
    Pool* pl = (Pool*)TlsGetValue(g_tlsIndex);
    pl->Free(m);
    Engine_Shutdown();
    if (g_sys) g_sys->Delete(1);
    Mem_FreeOrRelease(g_buf, g_bufHeap);
    Sub_61a850();
    Sub_610870();
    Sub_610a80();
    Sub_60e020();
    Sub_61acf0();
    Sub_61b200();
    Sub_6282d0();
    Sub_612400();
    Sub_614b30();
    Sub_619fd0();
    g_restore = g_saved;
    DeleteCriticalSection(g_cs);
  }
  return g_refCount;
}
