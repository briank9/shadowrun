// STATUS: MATCH (unlisted_3967)
typedef int (__thiscall *VF0)(void* self, int a);
// FUNCTION: 00408ee0
int __stdcall Fwd_00408ee0(int a0, int a1, void* o) {
  return ((VF0)(*(void***)o)[0])(o, a1);
}
