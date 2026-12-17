// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009b9e40
// STATUS: MATCH

struct Obj {
    unsigned char pad[0x5c];
    unsigned char b0 : 1;
    unsigned char b1 : 1;
    unsigned char b2 : 1;
    void SetB2(bool v) {
        b2 = v;
    }
};

void (Obj::*g_keep)(bool) = &Obj::SetB2;
