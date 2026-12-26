// STATUS: MATCH
// DOES: [Audio] Creates an action of the 36-byte kind (vtable 0x00f64b88) and enters it into the table of actions, or returns null.
// NAME: Wwise::ActionBreak_Create_009c60a0
extern void* DAT_01106dd8;
void* __cdecl Wwise_Alloc(unsigned int size, void* heap);
struct Obj {
  void __thiscall Init(int a, int b);
  void __thiscall Finish();
};
extern char g_vtbl_f64ec8[];
// FUNCTION: 009c60a0
Obj* Create(int a, int b) {
  Obj* p = (Obj*)Wwise_Alloc(0x24, DAT_01106dd8);
  if (p) {
    p->Init(a, b);
    *(void**)p = g_vtbl_f64ec8;
    p->Finish();
    return p;
  }
  return 0;
}
