// STATUS: MATCH (new file, unused first param, ret 8)
// DOES: [Physics] Stores the first filter number of the object and gives the body the new filter, if there is one.
struct Target {
    char pad[0x2c];
    unsigned val;
};
struct Obj {
    char pad0[0xc];
    unsigned f_c;
    unsigned short f_10;
    unsigned short pad12;
    char pad14[4];
    Target* f_18;
    void Set(int unused, unsigned v);
};
// FUNCTION: 00618710
void Obj::Set(int unused, unsigned v) {
    f_c = v;
    if (f_18 != 0) {
        f_18->val = ((unsigned)f_10 << 16) | v;
    }
}
