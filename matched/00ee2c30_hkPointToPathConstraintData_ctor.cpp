// STATUS: MATCH
// DOES: [Physics] Fills in the type information of hkPointToPathConstraintData at startup.
// FLAGS: /O2 /Gy /GS-
struct Sub { int f0, f4, f8; void set(int x); };
struct RefBase { unsigned short size; unsigned short ref; RefBase() : ref(1) {} };
struct __declspec(align(16)) Obj : RefBase { virtual void v0(); int f8; Sub sub; char pad[0xb0 - 0x18];
    Obj() { sub.set(sub.f8); } };
extern const char* g_name; extern void* g_fn1; extern void* g_fn2; extern void* g_vt;
void fn1(); void fn2();
// FUNCTION: 00ee2c30
void init_hkPointToPathConstraintData() {
    Obj tmp;
    g_name = "hkPointToPathConstraintData"; g_fn1 = (void*)&fn1; g_fn2 = (void*)&fn2; g_vt = *(void**)&tmp;
}
