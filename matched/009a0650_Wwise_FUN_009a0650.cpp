// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a0650
// STATUS: MATCH

struct Obj {
    int val;
    bool IsValid() {
        return val != -1;
    }
};

bool (Obj::*g_keep)() = &Obj::IsValid;
