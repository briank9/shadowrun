// STATUS: MATCH (gen_clusters: H21)
// DOES: [Physics] Writes whether the byte at +0x00 of the object differs from the second argument to the place given by the first argument and returns the first argument.
// NAME: Havok_Check_ToResult_00ab3990
// Havok `hkBool E::Ne(char o) const { return v != o; }` (hkBool has a user ctor -> hidden return pointer).
struct hkBool { char m_bool; hkBool() {} hkBool(bool b) { m_bool = (char)b; } };
struct E { char v; hkBool Ne(char o) const; };

// FUNCTION: 00ab3990
hkBool E::Ne(char o) const { return v != o; }
