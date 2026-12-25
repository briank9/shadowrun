// STATUS: MATCH
// DOES: [Memory] Returns the state of the block at a given place of a memory page.
// FLAGS: /O2 /Gy
struct Tb {
    char pad_0[0xc];
    unsigned short base;
    char pad_e[2];
    unsigned short div;
    char pad_12[0x5c - 0x12];
    struct E { unsigned short a; unsigned short b; } ent[64];
    unsigned int Get(unsigned short x, unsigned* out);
};

// FUNCTION: 0048a550
unsigned int Tb::Get(unsigned short x, unsigned* out)
{
    unsigned short t = (unsigned short)(x - base);
    t = (unsigned short)(t - 1);
    unsigned short idx = (unsigned short)((int)(unsigned int)t / (int)div);
    E* e = &ent[idx];
    *out = 0;
    return e->b;
}
