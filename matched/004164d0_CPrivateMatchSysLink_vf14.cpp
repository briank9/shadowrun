// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Menus] Closes the private match page for a local network and, when asked, frees its memory.
// NAME: CPrivateMatchSysLink::DeletingDestructor
// Ported from sister 0040aa90 (CPrivateMatchBase deleting dtor): derived dtor clears the global, then the base
// dtor is inlined (base vptr store + Registry_MarkEntryLocked); the derived vptr store is dead and dropped.
extern "C" void __stdcall Registry_MarkEntryLocked(void* scene, int id) throw();
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap_11e18b8;
extern int g_11e2d44;

struct CPrivateMatchBase {
    virtual void v0();
    virtual ~CPrivateMatchBase() throw() { Registry_MarkEntryLocked(xuiScene, 0x3ef); }
    void* xuiScene;
};

class CPrivateMatchSysLink : public CPrivateMatchBase {
public:
  virtual ~CPrivateMatchSysLink() throw();
  static void* operator new(unsigned int);
  static void operator delete(void* p) throw() { Mem_FreeOrRelease(p, g_heap_11e18b8); }
};

void Make() { CPrivateMatchSysLink* p = new CPrivateMatchSysLink; }
// FUNCTION: 004164d0 ??_GCPrivateMatchSysLink@@UAEPAXI@Z
CPrivateMatchSysLink::~CPrivateMatchSysLink() throw() {
  g_11e2d44 = 0;
}
