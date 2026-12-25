// STATUS: MATCH (from scratch: thiscall, returns tab[i & 0x7f] of bytes at +0x14)
// DOES: [Network] Returns the mark for a packet number in the list of 128 marks at offset 0x14.
// FUNCTION: 0066b890
struct Sl {
    char pad_0[0x14];
    unsigned char tab[128];                            // +0x14
    unsigned char Get(unsigned i, int unused);
};

unsigned char Sl::Get(unsigned i, int unused)
{
    return tab[i & 0x7f];
}
