// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00992720
// STATUS: MATCH
// DOES: [Audio] Adds the argument to the value at +0x10 of the object; used by Wwise_Locked_UpdateBridge and 1 more function.

struct Obj {
    unsigned char pad[0x10];
    int val;
    void AddToField10(int a) {
        val += a;
    }
};

void (Obj::*g_keep)(int) = &Obj::AddToField10;
