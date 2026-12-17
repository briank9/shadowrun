// STATUS: 26.5% static register-ABI helper; cl puts the word in ecx/edx instead of edx/ecx (original: d in eax, o in ecx, word in edx)
// FUNCTION: 00bb4ff6
struct Obj {
    char pad_0[0x138];
    const unsigned char* p;
};
static __declspec(noinline) void Probe(const unsigned char* d, Obj* o)
{
    unsigned short v = (unsigned short)(((unsigned)d[0] << 8) | d[1]);
    if (v == 0) o->p = d;
    if (v == 4) o->p = d;
}
void Use(Obj* o, const unsigned char* d) { Probe(d, o); }
