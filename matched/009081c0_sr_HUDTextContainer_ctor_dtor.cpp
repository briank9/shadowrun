// STATUS: MATCH
// DOES: [HUD] Destructor of a panel for message lines: frees all lines and its lock.
// sr::HUDTextContainer::~HUDTextContainer: frees the text-entry pointer array (each entry holds a refcounted
// string at +4), deletes the 0x50-byte (align 16) element array, deletes the critical section, then the base dtor.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct CritSec { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CritSec* cs);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct TextEntry {
  int a;
  char* s;
};

struct __declspec(align(16)) Elem {
  ~Elem();
  int d[20];
};

namespace sr {
struct HUDElement {
  virtual ~HUDElement();
  int pad_4[0x2e];
};
struct HUDTextContainer : HUDElement {
  int count;
  int pad_c0[4];
  TextEntry** entries;
  Elem* elems;
  CritSec cs;
  virtual ~HUDTextContainer();
};

// FUNCTION: 009081c0
HUDTextContainer::~HUDTextContainer() {
  if (entries) {
    for (int i = 0; i < count; i++) {
      TextEntry* e = entries[i];
      if (e) {
        if (e->s != 0) {
          if (InterlockedDecrement((long*)(e->s - 4)) == 0)
            Free(e->s - 4);
        }
        Mem_FreeOrRelease(e, DAT_011e86d8);
      }
    }
    Free(entries);
  }
  delete[] elems;
  DeleteCriticalSection(&cs);
}
}
