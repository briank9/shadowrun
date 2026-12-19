// STATUS: PARTIAL
// Vec_ForEachCallback (0087e780)
struct Vec {
  void f_87e4d0(int** out);
};
extern "C" void __stdcall f_982450(int elem, void* self, int arg);
struct Obj {
  char pad[0xc0];
  Vec m_c0;
  void forEach(int arg) {
    int* range[2];
    m_c0.f_87e4d0((int**)&range);
    for (int* p = range[0]; p != range[1]; ++p) {
      f_982450(*p, this, arg);
    }
  }
};
// FUNCTION: 0087e780 ?forEach@Obj@@QAEXH@Z
void fn(Obj* o, int a) { o->forEach(a); }
