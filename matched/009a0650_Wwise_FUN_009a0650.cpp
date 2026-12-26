// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a0650
// STATUS: MATCH
// DOES: [Audio] Returns whether the value at +0x00 of the object differs from -1.
// NAME: Wwise_Check_Field_009a0650

struct Obj {
    int val;
    bool IsValid() {
        return val != -1;
    }
};

bool (Obj::*g_keep)() = &Obj::IsValid;
