// STATUS: 91.7% bit clear of [this] with volatile field; orig keeps flags in ecx before and; not reproduced
struct Bits { volatile unsigned int flags; void ClearBit(int i); };
// FUNCTION: 009b91c0
void Bits::ClearBit(int i) { flags &= ~(1u << i); }
