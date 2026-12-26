// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c83c0
// STATUS: MATCH
// DOES: [Audio] Returns whether the value at +0x08 of the object is zero.
// NAME: Wwise_Check_Field_009c83c0

struct Obj {
    unsigned char pad[8];
    int field;
    bool IsZero() {
        return field == 0;
    }
};

bool (Obj::*g_keep)() = &Obj::IsZero;
