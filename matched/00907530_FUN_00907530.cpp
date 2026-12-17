// STATUS: 96.3% factory with critical section; ~4 bytes still differ (not located)
extern "C" void* __cdecl DM_Mem_Alloc(unsigned int size, int tag);
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
extern int g_arg_00907530;
struct Base907 { void ctor_dtor(int x); };
struct Obj256 {
  Base907 base;
  char pad_1[0xc7];
  double dc8;
  int fd0;
  int fd4;
  char cs[0x18];
  float ff0;
  static Obj256* Make(int tag);
};
// FUNCTION: 00907530
Obj256* Obj256::Make(int tag) {
  Obj256* p = (Obj256*)DM_Mem_Alloc(0x100, tag);
  if (p != 0) {
    p->base.ctor_dtor(g_arg_00907530);
    *(void**)p = (void*)0xf5ebfc;
    InitializeCriticalSection(p->cs);
    p->dc8 = 0.0;
    p->fd0 = 0;
    p->fd4 = 0;
    p->ff0 = 0.0f;
    return p;
  }
  return 0;
}
