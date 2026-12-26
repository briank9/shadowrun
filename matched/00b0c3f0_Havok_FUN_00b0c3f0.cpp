// STATUS: MATCH
// DOES: [Physics] Looks up the corner number that a packed place of a contact point entry stands for.
// NAME: hkGskManifold_GetCorner_00b0c3f0
// Thiscall table lookup: index byte from the array argument, shifted, then a word from a 8-byte row table.
struct Tbl { char pad0[2]; unsigned char b2; unsigned short Get(const unsigned char* p, unsigned idx); };

// FUNCTION: 00b0c3f0
unsigned short Tbl::Get(const unsigned char* p, unsigned idx)
{
    unsigned v = p[idx + 4];
    char* base = (char*)this + (v >> 3);
    return *(unsigned short*)(base + 8 * b2 + 4);
}
