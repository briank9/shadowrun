// STATUS: 52.4% register/order differs (original loads p->f20 late in edx-based code, ours keeps this in ecx); add esp 0x10 vs 0x8 unexplained
// FUNCTION: 00ae9460
void __cdecl Havok_ProcessOpcodeStream(int* buf, int v);

struct Src {
    char pad_0[0x20];
    int f20;
};

struct Obj {
    int value;
    void Obj_StoreValueAndProcess(Src* p, int v);
};

void Obj::Obj_StoreValueAndProcess(Src* p, int v)
{
    value = v;
    int buf[2] = {0, 0};
    Havok_ProcessOpcodeStream(buf, p->f20);
}
