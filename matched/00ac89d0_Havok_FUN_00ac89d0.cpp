// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Tells whether a number is not the largest float number.
// NAME: Float_IsNotMax_00ac89d0
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} };
struct HkF { char pad_0[0x3030]; float v; hkBool Eq() const; };
// FUNCTION: 00ac89d0
hkBool HkF::Eq() const {
    return v != 3.402820018375656e+38;
}
