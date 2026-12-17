// STATUS: MATCH (callee is a thiscall member on this (ecx kept))
// FUNCTION: 00ae9460

struct Src {
    char pad_0[0x20];
    int f20;
};

struct Obj {
    int value;
    void Obj_StoreValueAndProcess(Src* p, int v);
    void Havok_ProcessOpcodeStream(int* buf, int v);
};

void Obj::Obj_StoreValueAndProcess(Src* p, int v)
{
    value = v;
    int buf[2] = {0, 0};
    Havok_ProcessOpcodeStream(buf, p->f20);
}
