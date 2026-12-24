// STATUS: MATCH
// DOES: [Loading] Reads the cover ratings of an area from a binary file.
// NAME: gaia::AIMap::Cover::ReadBinary
struct Stream;
struct VTable {
    void* pad[6];
    void (__thiscall *Read)(Stream*, void*, int);
};
struct Stream { VTable* vtbl; };
struct Word {
    int value;
    void Read(Stream*);
};
struct Triplet {
    Word words[3];
    void Read(Stream*);
};
struct Pattern {
    Word header[3];
    Triplet items[16];
    unsigned flags;
    int Init_ReadBlocksReturnSize(Stream*);
};

// FUNCTION: 005e8950
int Pattern::Init_ReadBlocksReturnSize(Stream* s)
{
    s->vtbl->Read(s, &flags, sizeof(flags));
    for (int i = 0; i < 3; ++i)
        header[i].Read(s);
    for (int j = 0; j < 16; ++j)
        items[j].Read(s);
    return sizeof(*this);
}
