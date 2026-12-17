// STATUS: MATCH
struct HvkCell { unsigned char v; HvkCell Get() const; };

// FUNCTION: 00af8ac0
HvkCell HvkCell::Get() const { HvkCell r; r.v = v; return r; }
