// STATUS: 89.7% (global cfg value and the vtable slot are swapped between ecx/edx; original loads value into ecx, slot into edx)
struct Base {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};

struct Iface {
    void** vt;
};

struct GlobalCfg {
    char pad_0[0x50];
    int value;
};
extern GlobalCfg* g_cfg;

typedef int (__stdcall *IfaceFn)(void*, int, int);

struct KMIC {
    Base base;
    char pad_4[0x14];
    Iface* field_18;
    unsigned char field_1c;
    void vf0C();
};

// FUNCTION: 00676130
void KMIC::vf0C()
{
    if (field_1c == 0) {
        return;
    }
    base.s5();
    IfaceFn fn = (IfaceFn)field_18->vt[13];
    int r = fn(field_18, g_cfg->value, 6);
    if (r == 0) {
        field_1c = 0;
    }
    base.s4();
}
