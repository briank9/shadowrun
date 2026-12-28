// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells whether a kind of motion is 6 (keyframed) or 7 (never moves).
// NAME: hkMotionType_IsFixedOrKeyframed_00acbe60
struct hkBool { char m; inline hkBool(bool b) : m(b) {} };
struct S { char pad[0xa8]; char t; hkBool q() const; };
// FUNCTION: 00acbe60
hkBool S::q() const { return t == 7 || t == 6; }
