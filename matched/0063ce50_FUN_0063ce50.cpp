// STATUS: MATCH
// DOES: [Network] Stores the given value at offset 0x30 of the object and stores the given value at offset 0x25c of the object behind the pointer at offset 8.
// FUNCTION: 0063ce50
struct Other { char pad_0[0x25c]; int g; };
struct X {
    char pad_0[8];
    Other* o;
    char pad_c[0x24];
    int f;
    void Set(int v);
};
void X::Set(int v) {
    f = v;
    o->g = v;
}
