// STATUS: MATCH (gen_clusters: F24)
// DOES: [Physics] Returns whether the first byte of the object equals the second argument through the address in the first argument.
// hkBool comparison returned through the hidden pointer (hkBool has a user ctor): return m == o.
struct hkBool { char m_bool; hkBool(bool b) { m_bool = b; } };
struct X { char c; hkBool Eq(char o) const; };

// FUNCTION: 00615880
hkBool X::Eq(char o) const { return c == o; }
