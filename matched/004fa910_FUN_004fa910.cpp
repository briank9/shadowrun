// STATUS: MATCH
struct Obj {
    char pad_0[0x124];
    unsigned short f124;
    int Xor(int v);
};
// FUNCTION: 004fa910
int Obj::Xor(int v) {
    return f124 ^ v;
}
