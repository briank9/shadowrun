// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Files] Starts the file part of the menu library: creates its store and registers the three built-in transports; frees everything again on an error.
// NAME: XuiResources_Init
// XUI subsystem init: create the global object list and register the built-in class, undo everything on failure.
void* __stdcall Mem_AllocWithFloatConst(unsigned size);   // 0x427700
void __stdcall SafeFree_Object(void* p);                 // 0x427720

struct ObjList {
  void* m_elems;
  void* m_buf;
  int m_count;
  int m_cap;
  ObjList() : m_elems(0), m_buf(0), m_count(0), m_cap(0) {}
  ~ObjList() { ReleaseAll(); }
  void ReleaseAll();                                     // 0xb86ea2
  static void* operator new(unsigned size) { return Mem_AllocWithFloatConst(size); }
  static void operator delete(void* p) { SafeFree_Object(p); }
};

struct RefObj {
  virtual long __stdcall AddRef();
  virtual long __stdcall Release();
};
struct BuiltinClass : RefObj {
  long m_ref;
  BuiltinClass() : m_ref(1) {}
  virtual long __stdcall AddRef();
  virtual long __stdcall Release();
  static void* operator new(unsigned size) { return Mem_AllocWithFloatConst(size); }
  static void operator delete(void* p) { SafeFree_Object(p); }
};

int Pool_Init();                                         // 0xba0a9e
int __stdcall Xui_RegisterObjectByName(RefObj* o, int flags);  // 0xb87a87
int Obj_CreateRegisterAndRelease();                      // 0xba1673
int Obj_CreateProbeAndRelease();                         // 0xba1a3e
void List_ReleaseAllLocked();                            // 0xb86f12
void Xui_ReleaseAllAndCleanup();                         // 0xb7f7d1
void Xui_ReleaseCachedObject();                          // 0xba0ca7

extern ObjList* g_objList;                               // 0x19886a4
extern bool g_initialized;                               // 0x19886a0

// FUNCTION: 00b87b90
int Subsystem_Initialize()
{
  int hr = Pool_Init();
  if (hr < 0)
    return hr;
  g_objList = new ObjList;
  if (g_objList == 0) {
    hr = 0x8007000e;
    goto Cleanup;
  }
  {
    BuiltinClass* c = new BuiltinClass;
    if (c == 0) {
      hr = 0x8007000e;
      goto Error;
    }
    hr = Xui_RegisterObjectByName(c, 0);
    c->Release();
  }
  if (hr < 0)
    goto Error;
  hr = Obj_CreateRegisterAndRelease();
  if (hr < 0)
    goto Error;
  hr = Obj_CreateProbeAndRelease();
  if (hr < 0)
    goto Error;
  g_initialized = true;
  return 0;
Error:
  if (g_objList != 0) {
    List_ReleaseAllLocked();
    delete g_objList;
    g_objList = 0;
  }
Cleanup:
  Xui_ReleaseAllAndCleanup();
  Xui_ReleaseCachedObject();
  return hr;
}
