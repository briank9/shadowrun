// STATUS: MATCH
// thiscall returning this: zeroes an 8-byte double at +0 (xorps + movsd) and an int at +8, return this.
struct Pair0 {
    double d;                                          // +0x00
    int i;                                             // +0x08
    Pair0* Zero();
};
// FUNCTION: 0074bb50
Pair0* Pair0::Zero() { d = 0.0; i = 0; return this; }
