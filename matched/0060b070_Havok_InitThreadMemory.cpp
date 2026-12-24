// STATUS: MATCH
// DOES: [Physics] Prepares a thread for the use of the physics engine.
// NAME: Havok_InitThread
extern "C" __declspec(dllimport) void* __cdecl _aligned_malloc(unsigned int size, unsigned int align);
extern "C" __declspec(dllimport) void __cdecl _aligned_free(void* p);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);

struct hkMemory;
extern hkMemory* g_hkMainMemory;
extern unsigned long g_hkThreadMemoryTls;
extern int g_stackSizes[];
extern CRITICAL_SECTION_ g_threadMemCS;
extern struct hkThreadMemory* g_threadMems[10];

struct hkThreadMemory {
  hkThreadMemory(hkMemory* mainMgr, int maxNumElemsOnFreeList);
  virtual ~hkThreadMemory();
  virtual void s1();
  virtual void setStackArea(void* buf, int nbytes);
  void* allocateStack(int nbytes, int cls);
  static void* operator new(unsigned int n) { return _aligned_malloc(n, 16); }
  static void operator delete(void* p) { _aligned_free(p); }
  int pad[0xcb];
};

void Tls_SetSlotAndInit(hkThreadMemory* m);

// FUNCTION: 0060b070
void Havok_InitThreadMemory(hkThreadMemory** outMem, void** outStack, int idx)
{
  *outMem = new hkThreadMemory(g_hkMainMemory, 16);
  Tls_SetSlotAndInit(*outMem);
  int size = g_stackSizes[idx];
  hkThreadMemory* tm = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls);
  *outStack = tm->allocateStack(size, 1);
  (*outMem)->setStackArea(*outStack, size);
  EnterCriticalSection(&g_threadMemCS);
  for (int i = 0; i < 10; i++) {
    if (g_threadMems[i] == 0) {
      g_threadMems[i] = *outMem;
      break;
    }
  }
  LeaveCriticalSection(&g_threadMemCS);
}
