// STATUS: MATCH
// NAME: CPrivateMatchSysLink::~CPrivateMatchSysLink
// DOES: [Menus] Destroys the screen of a system link match: clears the global pointer to it and stops its timer.
extern int g_vt_f0ba5c;
extern int g_11e2d44;
void __stdcall Pool_FreeTagged(void* p, int tag);

struct Node_164b0 {
  int vptr;
  void* p;
  __declspec(noinline) void Release();
};

// FUNCTION: 004164b0
__declspec(noinline) void Node_164b0::Release()
{
  g_11e2d44 = 0;
  void* q = p;
  vptr = (int)&g_vt_f0ba5c;
  Pool_FreeTagged(q, 0x3ef);
}
