// STATUS: MATCH (gen_clusters: F24)
// DOES: [Physics] Writes whether the byte at +0x00 of the object equals the second argument to the place given by the first argument and returns the first argument.
// NAME: Havok_Check_ToResult_00a58d60
// hkBool comparison returned through the hidden pointer (hkBool has a user ctor): return m == o.
struct hkBool { char m_bool; hkBool(bool b) { m_bool = b; } };
struct X { char c; hkBool Eq(char o) const; };

// FUNCTION: 00a58d60
hkBool X::Eq(char o) const { return c == o; }
