// STATUS: MATCH
extern void* g_unlisted_5940_mgr;
extern "C" __declspec(dllimport) void* __stdcall Imp5940_Get(void* m);
struct Obj5940 {
  char pad_0[4];
  unsigned short w4;
  void Init(int a);
};
struct Mgr5940 {
  Obj5940* Alloc(int a, int b);
};
// FUNCTION: 00a4fe40
void Make5940() {
  Mgr5940* m = (Mgr5940*)Imp5940_Get(g_unlisted_5940_mgr);
  Obj5940* o = m->Alloc(0x24, 0x13);
  o->w4 = 0x24;
  o->Init(-1);
}
