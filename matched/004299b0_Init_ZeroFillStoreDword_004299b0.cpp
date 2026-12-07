// STATUS: 22.0% register convention differs (original takes self in eax, p and v on stack; ours takes them in ecx/edx); callees inlined shape not matched
// FUNCTION: 004299b0
struct Obj { int x; };
static __declspec(noinline) void CallA(Obj* a, unsigned b) { volatile int q = (int)a; (void)b; }
static __declspec(noinline) void CallB(Obj* a) { volatile int q = (int)a; }
static __declspec(noinline) void Init_ZeroFillStoreDword_004299b0(Obj* self, unsigned* p, unsigned v) {
  CallA(self, 0x7d1);
  CallB(reinterpret_cast<Obj*>(p));
  *p = v;
}
void Caller_keep(Obj* o, unsigned* p) { Init_ZeroFillStoreDword_004299b0(o, p, 4); }
