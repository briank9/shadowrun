// STATUS: MATCH
// NAME: CPrivateMatchLocal::~CPrivateMatchLocal
// DOES: [Menus] Destroys the screen of a local match: clears the global pointer to it and stops its timer.
extern int g_vt_f0ba5c;
extern int g_11e2d48;
void __stdcall Pool_FreeTagged(void* p, int tag);

struct Node_16700 {
  int vptr;
  void* p;
  __declspec(noinline) void Release();
};

// FUNCTION: 00416700
__declspec(noinline) void Node_16700::Release()
{
  g_11e2d48 = 0;
  void* q = p;
  vptr = (int)&g_vt_f0ba5c;
  Pool_FreeTagged(q, 0x3ef);
}
