// STATUS: MATCH
// DOES: [Shared] Destroys an order with a place and, when wanted, frees it.
// NAME: Adept_OrderFormWithPlacement_Delete
extern int OrderFormWithPlacement_vftable[];
extern int OrderForm_vftable[];
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct OrderFormInner {
    char flag;      // +0
    char pad1[3];
    int f4;         // +4
    int f8;         // +8
};

struct OrderForm {
    void* vftable;          // +0
    int pad[0x13];          // +4 .. +0x4f
    OrderFormInner* inner;  // +0x50
    OrderForm* vf00(unsigned char param_2);
};

// FUNCTION: 00bc8860
OrderForm* OrderForm::vf00(unsigned char param_2)
{
    OrderFormInner* p = inner;
    vftable = OrderFormWithPlacement_vftable;
    if (p != 0 && p->flag != 0) {
        p->f8 = 0;
        p->flag = 0;
        p->f4 = 0;
    }
    vftable = OrderForm_vftable;
    if ((param_2 & 1) != 0) {
        Mem_FreeOrRelease(this, DAT_011e86d8);
    }
    return this;
}
