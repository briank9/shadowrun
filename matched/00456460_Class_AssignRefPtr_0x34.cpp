// STATUS: MATCH
// DOES: [Menus] Sets the name that the server list is filtered by.
// NAME: CXUIDedicatedServerList::SetNameFilter
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS { wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, DAT_011e86d8); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, DAT_011e86d8); }
  void Normalize();   // 0x468f90
};
bool operator!=(const WS& a, const wchar_t* b);   // 0x429800

struct Obj {
  char pad_0[0x34];
  WS name;          // +0x34
  int pad_38[3];
  bool dirty;       // +0x44
  void SetName(const WS& n);
};

// FUNCTION: 00456460
void Obj::SetName(const WS& n)
{
  WS copy(n);
  copy.Normalize();
  if (copy != name.s) {
    name = copy;
    dirty = true;
  }
}
