// STATUS: MATCH (100.0% byte-identical)
// FUNCTION: 00bb4ff6
// FLAGS: /O1 /Gy
// DOES: [Font] Remembers the character table of a font file when it is of kind 0 or 4.
// NAME: FontFile_ChooseCharTable
struct Obj {
    char pad_0[0x138];
    const unsigned char* p;
};
static __declspec(noinline) void Probe(const unsigned char* d, Obj* o) {
    unsigned short v = (unsigned short)(((unsigned)d[0] << 8) | d[1]);
    if (v == 0) o->p = d;
    if (v == 4) o->p = d;
}
void Use(Obj* o, const unsigned char* d) { Probe(d, o); }
