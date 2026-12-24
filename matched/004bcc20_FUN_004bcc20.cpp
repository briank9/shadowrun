// STATUS: MATCH
// NOTE: the word at +0x1c is declared volatile: only that gives a full 32 bit load and sar 24 instead of a sign extended byte load
// DOES: [Core] Sort order of two items: higher top byte (signed) of the word at +0x1c first, then the two words at +4 and +8 ascending.
// FLAGS: /O2 /Gy
// FUNCTION: 004bcc20
struct Item { int m_0; unsigned int m_4, m_8; int pad[4]; volatile int m_1c; __forceinline int prio() const { return m_1c >> 24; } };
int Less(const Item* a, const Item* b) { if (a->prio() == b->prio()) { if (a->m_4 == b->m_4) return a->m_8 < b->m_8; return a->m_4 < b->m_4; } return a->prio() > b->prio(); }
