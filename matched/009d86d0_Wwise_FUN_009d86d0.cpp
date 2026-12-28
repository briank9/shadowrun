// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Checks an ADPCM format: kind 0x69, one or two channels, 4 bits per sample and a matching block size.
// NAME: Wwise::ImaAdpcm_IsFormatValid_009d86d0
struct Msg {
    unsigned short t0;
    unsigned short a2;
    char pad4[8];
    unsigned short c;
    unsigned short e;
    unsigned short f10;
    unsigned short f12;
};
unsigned short __cdecl Lookup(unsigned short a, unsigned short b);

// FUNCTION: 009d86d0
bool __cdecl Check(Msg* m) {
    if (m->t0 == 0x69 && m->f10 == 2 && m->a2 >= 1 && m->a2 <= 2 && m->e == 4) {
        return (Lookup(m->a2, m->f12) == m->c) ? true : false;
    }
    return false;
}
