// STATUS: MATCH
// FUNCTION: 00952c90
struct Obj {
    char pad0[0x416];
    unsigned char f416;
    unsigned short f418;
    char pad1[0x44e - 0x41a];
    unsigned char f44e;
    void Set_PendingWordFlags(unsigned short v);
};
void Obj::Set_PendingWordFlags(unsigned short v) {
    f416 = 1;
    f418 = v;
    f44e = 1;
}
