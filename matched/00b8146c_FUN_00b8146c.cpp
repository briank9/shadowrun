// STATUS: MATCH
// v1: /O1 /Gy (COM/XLive region uses /O1 /Gy!)
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the number at +0x114 of a menu element (use not known).
// NAME: XuiElement_GetValue114_00b8146c
extern "C" void* __stdcall Lookup_b80311(void* a, void* g);
extern void* g_b871c4;
struct Ob { char pad[0x114]; int v114; };
// FUNCTION: 00b8146c
int __stdcall FUN_00b8146c(void* a, int* out) {
  if (out == 0) return (int)0x80070057;
  Ob* o = (Ob*)Lookup_b80311(a, g_b871c4);
  if (o == 0) return (int)0x80300016;
  *out = o->v114;
  return 0;
}
