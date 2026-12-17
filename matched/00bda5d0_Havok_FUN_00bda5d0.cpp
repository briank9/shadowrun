// STATUS: MATCH
struct Q { char pad[0x10]; int m_10; void Get(bool* out) const; };
// FUNCTION: 00bda5d0
void Q::Get(bool* out) const { bool* o = out ? out : out; *o = (m_10 == 0); }
