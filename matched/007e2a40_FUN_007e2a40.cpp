// STATUS: 90.4%
// FUNCTION: 007e2a40
extern "C" void* __cdecl Mem_Alloc_46dc70(unsigned int size, int tag);
extern int g_base_1957ca4;
extern const float c_f2dd30;
extern const float c_f1e368;
extern const float c_f109cc;
extern char vt_f4cefc[];
struct Obj {
  int base_0;
  char pad_4[0xb4];
  float a;
  float b;
  float c;
  float d;
  float g;
  float e;
  float f;
  void Init(int x);
};
Obj* __cdecl New_7e2a40(int tag) {
  Obj* p = (Obj*)Mem_Alloc_46dc70(0xd8, tag);
  if (p != 0) {
    p->Init(g_base_1957ca4);
    float k0 = c_f2dd30;
    *(void**)p = vt_f4cefc;
    float k1 = c_f1e368;
    p->a = k0;
    p->b = 0.0f;
    p->c = k1;
    p->d = k0;
    p->g = c_f109cc;
    p->e = 0.0f;
    p->f = k1;
    return p;
  }
  return 0;
}
