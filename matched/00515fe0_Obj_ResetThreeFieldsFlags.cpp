// STATUS: MATCH
// DOES: [Animation] Copies the matrix at offset 0xc0 to three places of a model part and clears the mark that it is out of date.
// NAME: Adept::JointElement::ApplyTransform
// FUNCTION: 00515fe0
struct Sub {
    void Reset(void* arg);
};
struct Obj {
    unsigned char pad0[0x84];
    int f84;
    unsigned char pad1[0x8];
    Sub f90;
    unsigned char pad2[0x2f];
    int fc0;
    unsigned char pad3[0x2c];
    Sub ff0;
    unsigned char pad4[0x15f];
    Sub* f250;
    void ResetThree();
};
void Obj::ResetThree() {
    ff0.Reset(&fc0);
    f90.Reset(&fc0);
    f250->Reset(&fc0);
    f84 &= ~2;
}
