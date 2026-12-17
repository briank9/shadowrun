// STATUS: 53.1% global check is a register load and tail-call shape differs
struct Mgr { void __thiscall Run(int* p, int a2, int a3); };
void __stdcall Havok_Notify(int a, int b);
// FUNCTION: 00712c00
void __cdecl Dispatch712c00(int* p, int a2, int a3) {
  if (((int*)0x153cdc0)[*p] != 0) {
    ((Mgr*)0x1953dcc)->Run(p, a2, a3);
    return;
  }
  if (*(void**)0x1278c34 != 0) Havok_Notify(a2, a3);
}
