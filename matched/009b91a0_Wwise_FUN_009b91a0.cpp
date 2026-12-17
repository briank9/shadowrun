// STATUS: MATCH (from scratch: thiscall with one int arg, or a bit into the dword at this)
struct Bits {
    unsigned v;
    void SetBit(int n);
};

// FUNCTION: 009b91a0
void Bits::SetBit(int n) {
    v |= (1 << n);
}
