// STATUS: 87.1% last diff: Imp_Apply handle loaded into ecx before the w pushes (original loads it into eax after them)
extern "C" __declspec(dllimport) unsigned short __cdecl Imp_Query(unsigned int a, unsigned int b);
extern "C" __declspec(dllimport) void __cdecl Imp_Apply(void* h, unsigned short w1, unsigned short w2, unsigned int a, unsigned int b);
struct S {
  char pad_0[2];
  unsigned short w;
  void* h;
  void __thiscall Note(unsigned int v);
  // FUNCTION: 0065eba0
  void __thiscall Run(unsigned int a1, unsigned int a2);
};
void S::Run(unsigned int a1, unsigned int a2) {
  Note(Imp_Query(a1, a2));
  Imp_Apply(h, w, w, a1, a2);
}
