// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Builds the name of a connection for the log, "CON#game#..." or "CON#party#...".
// NAME: Netlib::Conduit::BuildName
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
    const char* b = f16c;
    const char* a = (p4c->f4 == 0) ? "game" : "party";
    w__vsnprintf_s(this, "CON#%s#%s", a, b);
}
