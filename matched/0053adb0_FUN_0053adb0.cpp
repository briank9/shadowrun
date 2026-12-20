// STATUS: 61.1% (from twin 0098fcc0)
// FUNCTION: 0053adb0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Sub {
    char pad[0x4];
    int id;
};
struct Obj {
    char pad[0x44];
    Sub* sub;
    int Query_GetSubobjectIdOrNeg1() {
        if (sub) return sub->id;
        return -1;
    }
};
int (Obj::*p_keep)() = &Obj::Query_GetSubobjectIdOrNeg1;
