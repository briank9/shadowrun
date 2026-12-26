// STATUS: MATCH (gen_clusters: G31)
// DOES: [Reflection] Writes whether the second argument is at most the value at +0x08 of the object to the place given by the first argument and returns the first argument.
// NAME: Havok_Check_ToResult_00a4c9e0
// hkBool comparison returned through the hidden pointer (hkBool has a user ctor): return o <= m.
struct hkBool { char m_bool; hkBool(bool b) { m_bool = b; } };
struct X { int pad_0[2]; int m; hkBool Le(int o) const; };

// FUNCTION: 00a4c9e0
hkBool X::Le(int o) const { return o <= m; }
