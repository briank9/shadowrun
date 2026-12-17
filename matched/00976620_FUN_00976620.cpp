// STATUS: MATCH
// Stores one field through the out pointer and returns another field.
struct Pair2E { char pad_0[0x2d8]; int m_2d8; char pad_1[0x8]; int m_2e4; int GetPair(int* out); };

// FUNCTION: 00976620
int Pair2E::GetPair(int* out) { *out = m_2e4; return m_2d8; }
