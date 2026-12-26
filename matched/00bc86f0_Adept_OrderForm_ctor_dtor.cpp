// STATUS: MATCH
// DOES: [Shared] Destructor of an order with a place: tells the waiting record that the order is gone.
// NAME: Adept_OrderFormWithPlacement_dtor
extern int OrderFormWithPlacement_vftable[];
extern int OrderForm_vftable[];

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
    void ctor_dtor();
};

// FUNCTION: 00bc86f0
void OrderForm::ctor_dtor()
{
    OrderFormInner* p = inner;
    vftable = OrderFormWithPlacement_vftable;
    if (p != 0 && p->flag != 0) {
        p->f8 = 0;
        p->flag = 0;
        p->f4 = 0;
    }
    vftable = OrderForm_vftable;
}
