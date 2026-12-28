// STATUS: MATCH
// DOES: [Core] Returns one byte of a buffer; the object pointer itself is used as the position and one is added.
// NAME: ByteString_GetAt1_0062ff30
// FUNCTION: 0062ff30
struct S62ff30 {
    unsigned char F(char** p);
};
unsigned char S62ff30::F(char** p) {
    return (*p)[(int)this + 1];
}
