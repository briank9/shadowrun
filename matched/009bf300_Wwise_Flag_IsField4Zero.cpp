// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009bf300
// STATUS: MATCH

struct Obj {
    unsigned char pad[4];
    int field;
    bool IsZero() {
        return field == 0;
    }
};

bool (Obj::*g_keep)() = &Obj::IsZero;
