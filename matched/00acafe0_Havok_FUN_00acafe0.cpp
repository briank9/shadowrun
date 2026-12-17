// STATUS: MATCH
struct Q { char pad[0x1c]; int m_1c; void Get(bool* out) const; };
// FUNCTION: 00acafe0
void Q::Get(bool* out) const { bool* o = out ? out : out; *o = (m_1c == 0); }
