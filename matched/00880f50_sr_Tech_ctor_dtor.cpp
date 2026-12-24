// STATUS: MATCH
// DOES: [Tech] Creates a tech with its standard values.
// NAME: sr::Tech::Tech
extern char Tech_vftable[];
struct Equip { void ctor_dtor(int a); };
struct Tech {
    void* vptr;
    char pad_4[0x24];
    volatile int field_28;
    unsigned char flag_2c;
    char pad_2d[3];
    unsigned char flag_30;
    char pad_31[3];
    void* volatile ptr_34;
    volatile unsigned hdl_38;
    volatile float f3c;
    volatile float f40;
    volatile unsigned hdl_44;
    Tech* ctor_dtor(int a);
};

// FUNCTION: 00880f50
Tech* Tech::ctor_dtor(int a) {
    ((Equip*)this)->ctor_dtor(a);
    vptr = Tech_vftable;
    field_28 = 0;
    flag_30 = 0;
    ptr_34 = 0;
    hdl_38 = 0;
    hdl_44 = 0;
    flag_2c = 0;
    f3c = 0.0f;
    f40 = 0.0f;
    return this;
}
