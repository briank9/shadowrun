// STATUS: MATCH
// DOES: [Physics] Goes through a list of places (in the high 3 bytes of each entry) and writes the byte kept in the entry back.
// NAME: MoppPatch_Restore_00a5b8a0
// Thiscall: for i in [0, count): v = table[i]; dst->base[v >> 8] = (low byte of table[i]).
struct Dst5b8a0 {
    char pad_0[0x20];
    unsigned char* base;     // +0x20
};
struct Tab5b8a0 {
    int pad_0;
    unsigned* data;          // +4
    int count;               // +8
    void Fill(Dst5b8a0* d);
};
// FUNCTION: 00a5b8a0 ?Fill@Tab5b8a0@@QAEXPAUDst5b8a0@@@Z
void Tab5b8a0::Fill(Dst5b8a0* d)
{
    for (int i = 0; i < count; ++i) {
        unsigned v = data[i];
        unsigned char lo = *(unsigned char*)&data[i];
        d->base[v >> 8] = lo;
    }
}
