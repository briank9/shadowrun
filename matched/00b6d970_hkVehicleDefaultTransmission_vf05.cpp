// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells whether the car should go backwards: only when the driver wants it and it is not moving forward.
// NAME: hkVehicleDefaultTransmission_calcIsReversing
struct hkBool { char m; inline hkBool(bool b) : m(b) {} };
struct A { char p[0xb0]; char f; };
struct B { char p[0xe]; signed char v; };
struct O { hkBool F(const A* a, const B* b); };
// FUNCTION: 00b6d970
hkBool O::F(const A* a, const B* b) { if (!a->f) return false; if (b->v > 0) return false; return true; }
