// STATUS: MATCH (returns the pointer the vcall returned)
// DOES: [Physics] Calls a function of a stored object and keeps the yes/no answer (Probably: whether a triangle may be removed).
// NAME: hkMoppModifier_CallVirtual_00b36c00
// FUNCTION: 00b36c00
typedef unsigned char* (__thiscall *GetFn)(void* self, int* p, int v, int w);
struct Sub { void* vt; };
struct Owner {
    char pad_0[0x40];
    unsigned char flag;
    char pad_41[3];
    Sub* sub;
    unsigned char* Fn(int a, int b, int c);
};
unsigned char* Owner::Fn(int a, int b, int c) {
    Sub* s = sub;
    GetFn f = (GetFn)(*(void***)s)[1];
    unsigned char* r = f(s, &b, a, b);
    flag = *r;
    return r;
}
