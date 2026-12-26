// STATUS: MATCH
// FUNCTION: 0x009cc5e0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the lowest 4 bits of a value in a bit field at offset 4.
// NAME: Obj_SetBits4_009cc5e0

struct Obj {
    int f0;
    unsigned int bits : 4;
    void set(unsigned int v) {
        bits = v;
    }
};
void (Obj::*p_keep)(unsigned int) = &Obj::set;
