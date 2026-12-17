// STATUS: 81.3% store order/constant-1 placement differs (mov eax,1 hoisted before the first float store in the original)
extern "C" char FOO_vftable[];
extern "C" void* __cdecl DM_Mem_Alloc(unsigned int size, int tag);
extern int g_arg_00800240;
extern float g_f2c_00800240;
extern float g_f44_00800240;
struct Base { void ctor_dtor(int x); };
struct Obj54 {
  Base base;
  char pad_1[0x23];
  int f24;
  char pad_28[4];
  float f2c;
  char pad_30[4];
  int f34;
  char pad_38[8];
  unsigned char b40;
  float f44;
  float f48;
  float f4c;
  unsigned char b50;
  static Obj54* Make(int tag);
};
// FUNCTION: 00800240
Obj54* Obj54::Make(int tag) {
  Obj54* p = (Obj54*)DM_Mem_Alloc(0x54, tag);
  if (p != 0) {
    p->base.ctor_dtor(g_arg_00800240);
    p->f2c = g_f2c_00800240;
    p->f44 = g_f44_00800240;
    p->f24 = 1;
    p->f34 = 1;
    p->b40 = 1;
    *(void**)p = (void*)0xf4e78c;
    p->f48 = 0.0f;
    p->f4c = 0.0f;
    p->b50 = 0;
    return p;
  }
  return 0;
}
