// STATUS: MATCH
// DOES: [Startup] Gets a thread storage slot and notes its number at 0195b8f8, for the record for time measurements of the physics engine; registers the clean-up that gives it back.
// NAME: ThreadSlot_Init_0195b8f8
extern "C" __declspec(dllimport) void* __stdcall ImportGet9(void);
int Reg9(void* p);
extern void* g_ea9330;
extern char g_obj_ea9330[];

// FUNCTION: 00ea9330
void StaticInit_00ea9330() {
  g_ea9330 = ImportGet9();
  Reg9(g_obj_ea9330);
}
