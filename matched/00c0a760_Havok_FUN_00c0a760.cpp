// STATUS: MATCH (batch unlisted_*: hkBool comparison != returned through hidden pointer)
struct hkBool { char m_bool; hkBool(bool b) { m_bool = b; } };
struct X2 { char c; hkBool Ne(char o) const; };

// FUNCTION: 00c0a760
hkBool X2::Ne(char o) const { return c != o; }
