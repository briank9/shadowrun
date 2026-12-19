// STATUS: MATCH (100.0% byte-identical, 60 bytes)
// FUNCTION: 0x00b815ff
// FLAGS: /O1 /Gy
extern void* g_ctx;
struct Sub { int pad; };
struct Obj { char pad[0xe0]; Sub* sub; };
Obj* __stdcall Lookup(void* a, void* ctx);
long __stdcall Forward(Sub* sub, void* b, void* c);
// FUNCTION: 00b815ff
long __stdcall FUN_00b815ff(void* a, void* b, void* c) {
    Obj* o = Lookup(a, g_ctx);
    if (!o) return (long)0x80300016;
    if (!o->sub) return (long)0x80070057;
    return Forward(o->sub, b, c);
}
