// STATUS: MATCH (from scratch: thiscall with one int arg, or a bit into the dword at this)
// DOES: [Math] Sets one bit of the first value.
// NAME: Bits_Set_009b91a0
struct Bits {
    unsigned v;
    void SetBit(int n);
};

// FUNCTION: 009b91a0
void Bits::SetBit(int n) {
    v |= (1 << n);
}
