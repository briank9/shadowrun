// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00992720
// STATUS: MATCH

struct Obj {
    unsigned char pad[0x10];
    int val;
    void AddToField10(int a) {
        val += a;
    }
};

void (Obj::*g_keep)(int) = &Obj::AddToField10;
