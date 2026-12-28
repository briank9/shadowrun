// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Checks a pulley constraint: ratio and rope length must be above zero.
// NAME: hkPulleyConstraintData_isValid
struct hkBool { char m; inline hkBool(bool b) : m(b) {} };
struct O { char p[0x70]; float a, b; hkBool F() const; };
// FUNCTION: 00ab3e60
hkBool O::F() const { return a > 0.0f && b > 0.0f; }
