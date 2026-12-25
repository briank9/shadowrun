// STATUS: MATCH
// DOES: [HUD] Adds a line to a text field of the HUD, with the entry of its window chosen by offset 0xb8 for both values and the time -1.
struct Index {
    unsigned Get(int i);
};
struct Holder {
    char pad_0[0x18];
    Index* index_18;
    char pad_1c[0xb8 - 0x1c];
    int field_b8;
    void Insert(int a, unsigned b, unsigned c, double d, int e, double f);
    void Thunk(int p1, int p2, double p3);
};
// FUNCTION: 009084c0
void Holder::Thunk(int p1, int p2, double p3) {
    unsigned v = index_18->Get(field_b8);
    Insert(p1, v, v, -1.0, p2, p3);
}
