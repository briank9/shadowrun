// STATUS: MATCH
// DOES: [Core] Marks the place of a key as empty in a table with 512 places of 16 bytes, if the key is there.
struct Ent_00584c90 {
    int key;
    int pad_4[3];
};
struct Tbl_00584c90 {
    char pad_0[0x804c];
    Ent_00584c90 e[0x200];
    void FUN_00584c90(int v);
};
// FUNCTION: 00584c90
void Tbl_00584c90::FUN_00584c90(int v) {
    Ent_00584c90* p = &e[v & 0x1ff];
    if (p->key == v) p->key = -1;
}
