// STATUS: 22.0% register convention differs (original takes self in eax, p and v on stack; ours takes them in ecx/edx); the dead esi/edi shape is not reproduced
// FUNCTION: 0042c2e0
struct Obj { int x; };
static __declspec(noinline) void CallA(Obj* a, unsigned b) { volatile int q = (int)a; (void)b; }
static __declspec(noinline) void CallB(Obj* a) { volatile int q = (int)a; }
static __declspec(noinline) void Ctor_InitPtrFieldA(Obj* self, unsigned* p, unsigned v) {
  CallA(self, 0x7d3);
  CallB(reinterpret_cast<Obj*>(p));
  *p = v;
}
void Caller_keep(Obj* o, unsigned* p) { Ctor_InitPtrFieldA(o, p, 4); }
