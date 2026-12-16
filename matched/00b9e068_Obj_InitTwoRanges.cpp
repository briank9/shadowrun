// FLAGS: /O1 /Gy
// STATUS: 79.6% struct/order guess; original keeps ecx (this) in edi and loads *p directly as push operands | improved from 40.7% by flags /O1 /Gy (units.py: compilation-unit flags)
struct Obj {
    char pad_0[8];
    int state_8;
    char pad_c[4];
    int* ptr_10;
};

void __stdcall Range_SetClampedPosition(int a, int b);

struct Ctx {
    void Link();
    // FUNCTION: 00b9e068
    void Init(Obj* p);
};

// FUNCTION: 00b9e068
void Ctx::Init(Obj* p)
{
    int* piVar1 = p->ptr_10;
    p->state_8 = 1;
    Range_SetClampedPosition(piVar1[0], 0);
    Range_SetClampedPosition(piVar1[1] + piVar1[0], 1);
    Link();
}
