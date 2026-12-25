// STATUS: MATCH
// DOES: [Physics] Returns whether the body has the kind of motion 6 or 7; virtual function 41 of Havok::RigidBodyGlue.
// FLAGS: /O2 /Gy
// FUNCTION: 00616c50
struct In { unsigned char p[0xa8]; signed char t; };
struct G { unsigned char p[0x18]; In* b; bool f(); };
bool G::f() { In* i = b; if (i->t == 6) return true; if (i->t == 7) return true; return false; }
