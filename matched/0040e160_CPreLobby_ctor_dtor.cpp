// STATUS: MATCH
// NAME: CPreLobby::DeletingDestructor
// DOES: [Menus] Destroys the screen before the lobby and frees its memory if asked to.
// FLAGS: /O2 /Gy
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void __stdcall Thing_b8551d(void* a, int b);
extern void* g_heap_11e18b8;
extern int g_11e5918;

class CPreLobby {
public:
  virtual ~CPreLobby();
  void* f4;
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap_11e18b8); }
};

// FUNCTION: 0040e160 ??_GCPreLobby@@UAEPAXI@Z
CPreLobby::~CPreLobby() {
  g_11e5918 = 0;
  Thing_b8551d(f4, 0x3ef);
}
