// STATUS: MATCH
// DOES: [Rendering] Clears an entry of the table of textures of a snapshot (offset 0x2f0), unless the entry is locked.
// thiscall(index): clear a[i] when b[i] <= 0 (two int-pointer tables at +0x2f0 / +0x2f8).
struct Tbl0055cc30 {
    char pad_0[0x2f0];
    int* a;       // +0x2f0
    char pad_1[4];
    int* b;       // +0x2f8
    void F(int i);
};

// FUNCTION: 0055cc30
void Tbl0055cc30::F(int i) {
    if (b[i] <= 0) a[i] = 0;
}
