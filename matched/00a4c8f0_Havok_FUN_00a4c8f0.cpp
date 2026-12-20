// STATUS: MATCH (from twin 00a4cc60)
// FUNCTION: 00a4c8f0
struct hkBool { char m_bool; hkBool(bool b) { m_bool = b; } };
struct X { int d; int flags; hkBool Test() const; };
hkBool X::Test() const { return (flags & (int)0x80000000) == 0; }
