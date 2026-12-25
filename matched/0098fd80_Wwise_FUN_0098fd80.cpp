// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0098fd80
// STATUS: MATCH
// DOES: [Audio] Returns whether the value at offset 0x10 is not zero.

struct Obj {
    unsigned char pad[0x10];
    unsigned int field;
    int IsNonZero() {
        return field > 0;
    }
};

int (Obj::*g_keep)() = &Obj::IsNonZero;
