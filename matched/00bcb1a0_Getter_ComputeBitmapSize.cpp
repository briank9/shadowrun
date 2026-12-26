// STATUS: MATCH
// DOES: [Core] Returns the value at +0x18 of the object plus 7 shifted right by 3 plus 1; used by Sender::SendPacket and 1 more function.
// FUNCTION: 00bcb1a0
struct BitmapGetter {
    char pad_0[0x18];
    unsigned int bits;
    unsigned int ComputeBitmapSize();
};

unsigned int BitmapGetter::ComputeBitmapSize() {
    return ((bits + 7) >> 3) + 1;
}
