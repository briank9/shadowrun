// STATUS: MATCH
// DOES: [HUD] Destroys a range of 56-byte entries of the buy screen.
// NAME: BuyItem_DestroyRange_009258e0
// FUNCTION: 009258e0
struct Elem38 {
    unsigned char pad[0x38];
    ~Elem38();
};
void __stdcall DestroyRange(Elem38* first, Elem38* last) {
    for (; first != last; ++first) {
        first->~Elem38();
    }
}
