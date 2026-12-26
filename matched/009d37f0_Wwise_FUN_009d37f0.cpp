// STATUS: MATCH
// FUNCTION: 0x009d37f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores the argument in bits 19 to 20 of the value at +0x04 of the object and leaves the other bits as they are.
// NAME: Wwise_SetBits_04_009d37f0

struct Obj {
    int f0;
    unsigned int pad_bits : 19;
    unsigned int field : 2;
    void set(unsigned int v) {
        field = v;
    }
};
void (Obj::*p_keep)(unsigned int) = &Obj::set;
