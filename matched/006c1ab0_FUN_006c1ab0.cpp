// STATUS: MATCH (unlisted_4994: bit test of byte flags at +0xd4 against (1 << arg), returns bool as int)
// DOES: [Effects] Returns whether the bit with the given number is set in the byte at offset 0xd4.
struct Fl {
    char pad_0[0xd4];
    unsigned char flags;
    int FUN_006c1ab0(unsigned bit);
};
// FUNCTION: 006c1ab0
int Fl::FUN_006c1ab0(unsigned bit) {
    unsigned char f = flags;
    return (f & (1u << bit)) != 0;
}
