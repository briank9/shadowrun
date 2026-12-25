// STATUS: MATCH
// NAME: CPreLobby::~CPreLobby
// DOES: [Menus] Destroys the screen before the lobby: clears the global pointer to it and stops its timer.
extern int g_vt_f0c604;
extern int g_11e5918;
void __stdcall Pool_FreeTagged(void* p, int tag);

struct Node_df70 {
  int vptr;
  void* p;
  __declspec(noinline) void Release();
};

// FUNCTION: 0040df70
__declspec(noinline) void Node_df70::Release()
{
  vptr = (int)&g_vt_f0c604;
  g_11e5918 = 0;
  Pool_FreeTagged(p, 0x3ef);
}
