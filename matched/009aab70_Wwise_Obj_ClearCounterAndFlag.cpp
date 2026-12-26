// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009aab70
// STATUS: MATCH
// DOES: [Audio] Clears +0x24 and +0x28 of the object; used by Wwise_Table_RemoveNestedEntry and 2 more functions.

struct Obj {
    unsigned char pad[0x24];
    int counter;
    unsigned char flag;
    void ClearCounterAndFlag() {
        counter = 0;
        flag = 0;
    }
};

void (Obj::*g_keep)() = &Obj::ClearCounterAndFlag;
