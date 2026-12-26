// STATUS: MATCH (batch unlisted_*: hkBool comparison != returned through hidden pointer)
// DOES: [Physics] Writes whether the byte at +0x00 of the object differs from the second argument to the place given by the first argument and returns the first argument.
// NAME: Havok_Check_ToResult_00c0a760
struct hkBool { char m_bool; hkBool(bool b) { m_bool = b; } };
struct X2 { char c; hkBool Ne(char o) const; };

// FUNCTION: 00c0a760
hkBool X2::Ne(char o) const { return c != o; }
