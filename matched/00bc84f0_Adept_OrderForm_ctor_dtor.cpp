// STATUS: MATCH
// DOES: [Shared] Constructor of an order for creating an object: no class and no names yet.
// NAME: Adept_OrderForm_ctor
extern int g_orderform_vftable;
extern int g_orderform_default_a;
extern int g_orderform_default_b;

struct OrderForm {
    void* vptr;
    int pad_4;
    volatile int f8;
    volatile int fc;
    int pad_10;
    int f14;
    int f18;
    int f1c;

    OrderForm* ctor_dtor();
};

// FUNCTION: 00bc84f0
OrderForm* OrderForm::ctor_dtor() {
    vptr = &g_orderform_vftable;
    f8 = 0;
    fc = 0;
    f8 = g_orderform_default_a;
    fc = g_orderform_default_b;
    f14 = 0;
    f18 = 0;
    f1c = 0;
    return this;
}
