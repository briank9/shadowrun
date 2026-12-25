// STATUS: MATCH (from scratch: load vtable slot 5 first, set flag +0xd9, then tail-jump through it)
// DOES: [Network] Marks that the connection test has ended (offset 0xd9) and calls virtual function 5.
// FUNCTION: 00653510
typedef void (__thiscall *VF)(void*);
struct Obj {
    void* vptr;
    char pad_0[0xd9 - 4];
    char flag;                                         // +0xd9
    void Go();
};

void Obj::Go()
{
    VF f = (VF)(*(void***)this)[5];
    flag = 1;
    f = f ? f : f;
    f(this);
}
