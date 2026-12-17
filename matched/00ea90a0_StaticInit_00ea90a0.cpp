// STATUS: MATCH
extern "C" __declspec(dllimport) void* __stdcall ImportGet9(void);
int Reg9(void* p);
extern void* g_ea90a0;
extern char g_obj_ea90a0[];

// FUNCTION: 00ea90a0
void StaticInit_00ea90a0() {
  g_ea90a0 = ImportGet9();
  Reg9(g_obj_ea90a0);
}
