// STATUS: MATCH (gen_clusters: F24)
// hkBool comparison returned through the hidden pointer (hkBool has a user ctor): return m == o.
struct hkBool { char m_bool; hkBool(bool b) { m_bool = b; } };
struct X { char c; hkBool Eq(char o) const; };

// FUNCTION: 00a58d60
hkBool X::Eq(char o) const { return c == o; }
