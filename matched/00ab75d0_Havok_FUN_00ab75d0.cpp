// STATUS: MATCH (gen_clusters: H21)
// Havok `hkBool E::Ne(char o) const { return v != o; }` (hkBool has a user ctor -> hidden return pointer).
struct hkBool { char m_bool; hkBool() {} hkBool(bool b) { m_bool = (char)b; } };
struct E { char v; hkBool Ne(char o) const; };

// FUNCTION: 00ab75d0
hkBool E::Ne(char o) const { return v != o; }
