// STATUS: MATCH
// FUNCTION: 0x009cc5e0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Obj {
    int f0;
    unsigned int bits : 4;
    void set(unsigned int v) {
        bits = v;
    }
};
void (Obj::*p_keep)(unsigned int) = &Obj::set;
