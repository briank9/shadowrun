// STATUS: MATCH
// NAME: CPrivateMatchXboxLive::~CPrivateMatchXboxLive
// DOES: [Menus] Destroys the screen of a LIVE match: clears the global pointer to it and stops its timer.
extern int g_vt_f0ba5c;
extern int g_11e2d40;
void __stdcall Pool_FreeTagged(void* p, int tag);

struct Node_1a650 {
  int vptr;
  void* p;
  __declspec(noinline) void Release();
};

// FUNCTION: 0041a650
__declspec(noinline) void Node_1a650::Release()
{
  g_11e2d40 = 0;
  void* q = p;
  vptr = (int)&g_vt_f0ba5c;
  Pool_FreeTagged(q, 0x3ef);
}
