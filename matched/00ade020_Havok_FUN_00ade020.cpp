// STATUS: MATCH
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
