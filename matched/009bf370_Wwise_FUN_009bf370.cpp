// FUNCTION: 0x009bf370
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct S12 { int a, b, c; };
struct Sub {
    void Call(S12 s);
};
struct Obj {
    char pad[0x34];
    Sub* sub;
};
void __stdcall Forward(Obj* o, const S12& s) {
    o->sub->Call(s);
}
