// STATUS: MATCH
// DOES: [Physics] Stores both filter numbers of the object and gives the body the new filter, if there is one.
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
    void Set(int unused, unsigned v, unsigned short hi);
};
// FUNCTION: 00618730
void Obj::Set(int unused, unsigned v, unsigned short hi) {
    f_10 = hi;
    f_c = v;
    if (f_18 != 0) {
        f_18->val = ((unsigned)hi << 16) | v;
    }
}
