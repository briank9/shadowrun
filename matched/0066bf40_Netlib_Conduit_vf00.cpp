// STATUS: 64.3% the field at +0x16c is loaded before the "game"/"party" choice in the original (ours loads it after the branch); the rest is the same
void __cdecl w__vsnprintf_s(void* buf, const char* fmt, const char* a, const char* b);
struct CondInner {
    char pad_0[4];
    int f4;
};
namespace Netlib {
struct Conduit {
    char pad_0[0x4c];
    CondInner* p4c;
    char pad_50[0x16c - 0x50];
    const char* f16c;
    void vf00(void);
};
}
// FUNCTION: 0066bf40
void Netlib::Conduit::vf00(void) {
    const char* s;
    if (p4c->f4 == 0) s = "game"; else s = "party";
    w__vsnprintf_s(this, "CON#%s#%s", s, f16c);
}
