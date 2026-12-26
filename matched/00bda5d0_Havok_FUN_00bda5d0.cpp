// STATUS: MATCH
// DOES: [Animation] Writes whether the value at +0x10 of the object is zero to the place given by the argument.
// NAME: Havok_Check_ToResult_00bda5d0
struct Q { char pad[0x10]; int m_10; void Get(bool* out) const; };
// FUNCTION: 00bda5d0
void Q::Get(bool* out) const { bool* o = out ? out : out; *o = (m_10 == 0); }
