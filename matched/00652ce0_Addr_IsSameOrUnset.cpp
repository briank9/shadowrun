// STATUS: 25.0% early-out loads flag into cl (ours cmp mem); call tail is neg/sbb not sete cl form
int Mem_CompareBytesN_00636b90(const void* a, const void* b, int n);
struct Addr {
    char pad0[0x44];
    char unset;
    char pad1[0x0b];
    char data[6];
    bool IsSameOrUnset(Addr* o);
};
// FUNCTION: 00652ce0
bool Addr::IsSameOrUnset(Addr* o) {
    if (o->unset != 0) {
        unsigned char u = unset;
        return u == 0;
    }
    int r = Mem_CompareBytesN_00636b90(o->data, data, 6);
    unsigned char c = (r == 0);
    return c == 0;
}
