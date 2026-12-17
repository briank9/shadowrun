// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009b3710
// STATUS: MATCH

struct Obj {
    unsigned char pad[12];
    int field;
    bool IsZero() {
        return field == 0;
    }
};

bool (Obj::*g_keep)() = &Obj::IsZero;
