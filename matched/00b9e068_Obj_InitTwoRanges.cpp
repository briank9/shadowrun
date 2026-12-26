// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Message 0x2E of a multi-line edit field: deletes a number of characters from a given position.
// NAME: XuiMultilineEdit_OnDeleteText
struct Obj {
    char pad_0[8];
    int state_8;
    char pad_c[4];
    int* ptr_10;
};


struct Ctx {
    void Link();
    void SetClampedPosition(int a, int b);
    // FUNCTION: 00b9e068
    void Init(Obj* p);
};

// FUNCTION: 00b9e068
void Ctx::Init(Obj* p)
{
    int* piVar1 = p->ptr_10;
    p->state_8 = 1;
    SetClampedPosition(piVar1[0], 0);
    SetClampedPosition(piVar1[1] + piVar1[0], 1);
    Link();
}
