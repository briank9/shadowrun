// STATUS: MATCH
// DOES: [Startup] Gets a thread storage slot and notes its number at 0195b8ec, for a value that only the locks of the physics engine use; registers the clean-up that gives it back.
// NAME: ThreadSlot_Init_0195b8ec
extern "C" __declspec(dllimport) void* __stdcall ImportGet9(void);
int Reg9(void* p);
extern void* g_ea92f0;
extern char g_obj_ea92f0[];

// FUNCTION: 00ea92f0
void StaticInit_00ea92f0() {
  g_ea92f0 = ImportGet9();
  Reg9(g_obj_ea92f0);
}
