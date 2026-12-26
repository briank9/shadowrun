// STATUS: MATCH
// DOES: [Reflection] Writes whether bit 31 (value 80000000) of the value at +0x04 of the object is not set to the place given by the argument and returns the argument.
// NAME: Havok_Check_ToResult_00a4cc60
// FUNCTION: 00a4cc60
struct hkBool { char m_bool; hkBool(bool b) { m_bool = b; } };
struct X { int d; int flags; hkBool Test() const; };
hkBool X::Test() const { return (flags & (int)0x80000000) == 0; }
