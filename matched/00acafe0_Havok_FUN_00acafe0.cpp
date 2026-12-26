// STATUS: MATCH
// DOES: [Physics] Writes whether the value at +0x1c of the object is zero to the place given by the argument.
// NAME: Havok_Check_ToResult_00acafe0
struct Q { char pad[0x1c]; int m_1c; void Get(bool* out) const; };
// FUNCTION: 00acafe0
void Q::Get(bool* out) const { bool* o = out ? out : out; *o = (m_1c == 0); }
