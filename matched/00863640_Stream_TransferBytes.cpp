// STATUS: MATCH
// DOES: [Weapons] Moves rounds from the reserve into the clip when a weapon is reloaded.
// NAME: sr::Ammo::Reload
int __stdcall Ordinal_5020(int a, int b, unsigned* out);
struct Entry {
    char pad_0[0x10];
    unsigned v;          // +0x10
    char pad_14[0x4c];
    unsigned k60;        // +0x60
    unsigned k64;        // +0x64
};
struct Table {
    Entry* Lookup();     // 0x00862a60
};
struct MaskedVal {
    unsigned a;          // +0x0
    bool remote;         // +0x4
    int pad_8;
    int x;               // +0xc
    int y;               // +0x10
    unsigned b;          // +0x14
    void Get(unsigned& r) const {
        if (remote) Ordinal_5020(x, y, &r);
        else r = (~a & b) | (~b & a);
    }
    unsigned GetV() const {
        if (remote) { unsigned r; Ordinal_5020(x, y, &r); return r; }
        return (~a & b) | (~b & a);
    }
};
struct Stream {
    char pad_0[0x1c];
    Table table;         // +0x1c
    char pad_1d[0xb];
    bool flag28;         // +0x28
    MaskedVal m1;        // +0x2c
    MaskedVal m2;        // +0x44
    void SetMasked(unsigned a, unsigned b);   // 0x00863070
    bool Transfer();
};

// FUNCTION: 00863640
bool Stream::Transfer()
{
    unsigned total = m1.GetV();
    unsigned done = m2.GetV();
    if (total == 0) return false;
    Entry* e = table.Lookup();
    unsigned v = e->v;
    unsigned n = (~e->k64 & v) | (e->k64 & ~v);
    unsigned room = ((~e->k60 & v) | (e->k60 & ~v)) - done;
    if (n > room) n = room;
    if (n > total) n = total;
    if (!flag28) SetMasked(n + done, total - n);
    else SetMasked(n + done, total);
    return n != 0;
}
