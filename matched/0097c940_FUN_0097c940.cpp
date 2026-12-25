// STATUS: MATCH
// DOES: [Animation] Sets the values at 12 places from offset 5 to 0xe of the object to zero.
// FUNCTION: 0097c940
struct hkZ15 {
    int d0;
    unsigned char b4;
    unsigned char b5;
    unsigned char b6;
    unsigned char b7;
    unsigned char b8;
    unsigned char b9;
    unsigned char ba;
    unsigned char bb;
    unsigned char bc;
    unsigned char bd;
    unsigned char be;
    void Zero();
};
void hkZ15::Zero() {
    b5 = 0; d0 = 0; b6 = 0; b7 = 0; b8 = 0; b4 = 0; b9 = 0; ba = 0; bb = 0; bc = 0; bd = 0; be = 0;
}
