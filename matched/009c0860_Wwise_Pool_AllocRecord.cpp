// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds an empty 24-byte entry at the end of an array, with more room when needed; returns it, or null.
// FUNCTION: 009c0860
// COMPILER: 1310
inline void* operator new(unsigned int, void* p) { return p; }
struct Record { int f0, f4, f8, fc, f10, f14; Record() : f4(0), f8(0), fc(0), f10(0), f14(0) {} };
struct Pool {
    unsigned int m_ulReserved; Record* m_pFirst; Record* m_pLast;
    bool Grow(unsigned long delta);
    unsigned int Length() const { return (unsigned int)(m_pLast - m_pFirst); }
    Record* AllocRecord();
};
Record* Pool::AllocRecord() { unsigned int n = Length(); if (n >= m_ulReserved) { if (!Grow(2)) return 0; } if (n < m_ulReserved) { new (m_pLast) Record; return m_pLast++; } return 0; }
