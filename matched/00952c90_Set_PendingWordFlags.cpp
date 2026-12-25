// STATUS: MATCH
// DOES: [AI] Sets the byte at offset 0x416 of the object to 1, writes the given value to the 16-bit value at offset 0x418 of the object and sets the byte at offset 0x44e of the object to 1.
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
