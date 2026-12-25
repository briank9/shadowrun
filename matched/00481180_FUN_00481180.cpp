// STATUS: MATCH
// NAME: Thread_GetCurrentValue
// DOES: [Core] Returns the value the present thread keeps at offset 8 of its thread object.
struct Node481180 { char pad_0[8]; int f8; };
extern void* g_481180;
__declspec(dllimport) void* __stdcall Imp481180(void* p);
// FUNCTION: 00481180
int FUN_00481180()
{
  Node481180* n = (Node481180*)Imp481180(g_481180);
  return n->f8;
}
