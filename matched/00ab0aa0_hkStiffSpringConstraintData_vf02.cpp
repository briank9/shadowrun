// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells whether the length of the stiff spring is above zero.
// NAME: hkStiffSpringConstraintData_isValid
struct hkBool { char m; inline hkBool(bool b) : m(b) {} };
struct O { char pad[0x44]; float f; hkBool F() const; };
// FUNCTION: 00ab0aa0
hkBool O::F() const { return (f > 0.0f) ? true : false; }
