// STATUS: MATCH
// FUNCTION: 0x009d37f0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Obj {
    int f0;
    unsigned int pad_bits : 19;
    unsigned int field : 2;
    void set(unsigned int v) {
        field = v;
    }
};
void (Obj::*p_keep)(unsigned int) = &Obj::set;
