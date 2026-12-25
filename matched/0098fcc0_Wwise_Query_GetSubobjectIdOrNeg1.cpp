// STATUS: MATCH
// DOES: [Audio] Returns the value at offset 0xd0 of the object at offset 0x34, or -1 without that object.
// FUNCTION: 0x0098fcc0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Sub {
    char pad[0xd0];
    int id;
};
struct Obj {
    char pad[0x34];
    Sub* sub;
    int Query_GetSubobjectIdOrNeg1() {
        if (sub) return sub->id;
        return -1;
    }
};
int (Obj::*p_keep)() = &Obj::Query_GetSubobjectIdOrNeg1;
