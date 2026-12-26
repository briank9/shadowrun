// STATUS: MATCH
// DOES: [Physics] If the value at +0x04 of the object is zero, calls Array_GrowCopy128 (00addf40) with 8; otherwise calls Array_GrowCopy128 (00addf40) with the value at +0x04 times 2.
// NAME: Havok_CallIf_Array_GrowCopy128
// Havok member: if (m4 == 0) Callee(8); else Callee(m4 + m4); Callee is __stdcall (callee pops), this function is a plain ret.
void __stdcall MemPoolCallee(int n);

struct HkPoolOwner {
    int pad0;
    int m4;
    void Refill();
};

// FUNCTION: 00ade020
void HkPoolOwner::Refill() {
    int n = m4;
    if (n == 0) {
        MemPoolCallee(8);
    } else {
        MemPoolCallee(n + n);
    }
}
