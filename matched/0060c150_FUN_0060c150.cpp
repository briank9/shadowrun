// STATUS: MATCH
// DOES: [Containers] Returns the 32-bit value at offset 0x50 of the chosen entry of an array of 96-byte entries, whose pointer is at offset 0x60 of the object.
// FUN_0060c150 (20 bytes): table of 96-byte entries at this->+0x60, returns entry[i].v at +0x50
struct Ent {
    char pad_0[0x50];
    int v;
    char pad_54[0xc];
};
struct Tbl {
    char pad_0[0x60];
    Ent* tbl;
    int FUN_0060c150(int i);
};

// FUNCTION: 0060c150
int Tbl::FUN_0060c150(int i) { return tbl[i].v; }
