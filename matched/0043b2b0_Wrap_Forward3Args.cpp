// STATUS: 53.7% 7-argument forwarder: argument order and the byte-flag local (stored in the ecx slot, read back as a dword) are not reproduced yet
// FUNCTION: 0043b2b0
struct Flag { char c; };
struct Obj {
  void Wrap_Forward3Args(int a1, int a2, int a3);
};
extern void __cdecl Target7(int a1, int a2, int a3, Obj* self, int a3b, Flag f, int g);
void Obj::Wrap_Forward3Args(int a1, int a2, int a3) {
  Flag f; f.c = 0;
  Target7(a1, a2, a3, this, a3, f, 0);
}
