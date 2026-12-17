// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009b9c70
// STATUS: MATCH

struct Obj {
    unsigned char pad[0x5c];
    unsigned char b0 : 5;
    unsigned char b5 : 1;
    void Target(int a, unsigned char b, int c, int d);
    void Forward(int c) {
        Target(0, b5, c, 1);
    }
};

void (Obj::*g_keep)(int) = &Obj::Forward;
