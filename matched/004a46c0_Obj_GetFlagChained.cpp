// STATUS: 52.8% same frame/volatile-local shape as Chain_GetRootValue; original compares [ebp-4] in memory and has a jmp to the epilogue
// FLAGS: /O2 /Oy- /Gy
struct Obj {
    char pad_0[0x94];
    Obj* next;
    char pad_98[0xd];
    unsigned char flag;
    unsigned char GetFlagChained();
};

// FUNCTION: 004a46c0
unsigned char Obj::GetFlagChained()
{
    Obj* volatile self = this;
    Obj* volatile n = self->next;
    unsigned char r;
    if (n != 0) {
        r = n->GetFlagChained();
    } else {
        r = self->flag;
    }
    return r;
}
