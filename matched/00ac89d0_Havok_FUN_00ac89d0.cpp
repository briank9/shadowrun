// STATUS: MATCH
// FLAGS: /O2 /Gy
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} };
struct HkF { char pad_0[0x3030]; float v; hkBool Eq() const; };
// FUNCTION: 00ac89d0
hkBool HkF::Eq() const {
    return v != 3.402820018375656e+38;
}
