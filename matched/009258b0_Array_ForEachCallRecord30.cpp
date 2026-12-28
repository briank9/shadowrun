// STATUS: MATCH
// DOES: [HUD] Destroys a range of 48-byte entries of a buy list.
// NAME: BuyListEntry_DestroyRange_009258b0
// FUNCTION: 009258b0
struct Elem30 {
    unsigned char pad[0x30];
    ~Elem30();
};
void __stdcall DestroyRange(Elem30* first, Elem30* last) {
    for (; first != last; ++first) {
        first->~Elem30();
    }
}
