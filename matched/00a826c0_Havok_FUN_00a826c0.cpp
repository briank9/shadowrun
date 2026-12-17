// STATUS: 97.3% (base ctor args: original loads 3rd arg from [esp+0xc] into ecx, ours from [esp+0x10]; vptr is a literal in original)
extern char g_Havok_vt_fce4e4;
struct hkBase { void ctor_dtor(int a, int b, int c); };
struct Obj { hkBase base; Obj* ctor_dtor(int a, int b, int c, int d); };

// FUNCTION: 00a826c0
Obj* Obj::ctor_dtor(int a, int b, int c, int d) {
  base.ctor_dtor(a, c, d);
  *(void**)this = (void*)&g_Havok_vt_fce4e4;
  return this;
}
