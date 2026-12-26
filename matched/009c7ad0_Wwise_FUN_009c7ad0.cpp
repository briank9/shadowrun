// STATUS: MATCH
// FUNCTION: 0x009c7ad0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Copies 16 bytes from +0xb4 of the object to the argument.
// NAME: Wwise_Obj_Copy_009c7ad0

struct S16 { int a, b, c, d; };
struct Obj {
    char pad[0xb4];
    S16 val;
    void Get(S16& out) { out = val; }
};
void (Obj::*p_keep)(S16&) = &Obj::Get;
