// STATUS: 66.1% deleting dtor shape right; original stores the vptr after loading f4 and pushing the args (CPreLobby ordering differs)
// FLAGS: /O2 /Gy
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void __stdcall Thing_b8551d(void* a, int b);
extern void* g_heap_11e18b8;
extern int g_11e2d44;

class CPrivateMatchSysLink {
public:
  virtual ~CPrivateMatchSysLink();
  void* f4;
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap_11e18b8); }
};

// FUNCTION: 004164d0 ??_GCPrivateMatchSysLink@@UAEPAXI@Z
CPrivateMatchSysLink::~CPrivateMatchSysLink() {
  g_11e2d44 = 0;
  Thing_b8551d(f4, 0x3ef);
}
