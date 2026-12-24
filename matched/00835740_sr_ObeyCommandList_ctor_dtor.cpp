// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Destroys the list of orders of a character.
// NAME: sr::ObeyCommandList::~ObeyCommandList
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } } };

struct Cmd {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();   // 0x1c
};
template<> inline void std::allocator<Cmd*>::deallocate(Cmd** p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Registry { void Unregister(void* o); };   // 0x4b7c10
extern Registry* g_registry;

namespace sr {
struct ObeyBase {
  int pad_4[2];
  virtual ~ObeyBase();
};

struct ObeyCommandList : ObeyBase {
  WS name;                  // 0x0c
  WS desc;                  // 0x10
  int f_14;
  std::vector<Cmd*> cmds;   // 0x18
  virtual ~ObeyCommandList();
};

// FUNCTION: 00835740
ObeyCommandList::~ObeyCommandList()
{
  for (std::vector<Cmd*>::iterator it = cmds.begin(); it != cmds.end(); ++it)
    (*it)->Release();
  cmds.clear();
  if (g_registry)
    g_registry->Unregister(this);
}
}
