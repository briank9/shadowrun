// STATUS: MATCH
// DOES: [Containers] Tells whether two records are equal in three fields.
// NAME: hkTriple_Equals_00b2a560
// FUNCTION: 00b2a560
struct hkBool { char m_bool; inline hkBool(bool b) : m_bool(b) {} };
struct K16 { int a, b, c, d; hkBool Eq(const K16& o) const; };
hkBool K16::Eq(const K16& o) const { return a == o.a && b == o.b && d == o.d; }
