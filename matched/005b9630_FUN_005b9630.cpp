// STATUS: MATCH
struct Sub {
    void Call();
};

struct Obj {
    char pad_0[0xc];
    Sub sub;
};

// FUNCTION: 005b9630
void __stdcall FUN_005b9630(Obj* p)
{
    p->sub.Call();
}
