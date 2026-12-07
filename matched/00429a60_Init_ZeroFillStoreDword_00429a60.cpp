// STATUS: 22.0% register convention differs (original takes self in eax, p and v on stack; ours takes them in ecx/edx); the dead esi/edi shape is not reproduced
// FUNCTION: 00429a60
struct Obj { int x; };
static __declspec(noinline) void CallA(Obj* a, unsigned b) { volatile int q = (int)a; (void)b; }
static __declspec(noinline) void CallB(Obj* a) { volatile int q = (int)a; }
static __declspec(noinline) void Init_ZeroFillStoreDword_00429a60(Obj* self, unsigned* p, unsigned v) {
  CallA(self, 0x7dc);
  CallB(reinterpret_cast<Obj*>(p));
  *p = v;
}
void Caller_keep(Obj* o, unsigned* p) { Init_ZeroFillStoreDword_00429a60(o, p, 4); }
