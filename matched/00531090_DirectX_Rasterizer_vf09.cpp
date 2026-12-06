// STATUS: 0.0% the 10-byte span is a fragment: the code after 0x53109a belongs to Obj_ResetVirtualSlots
struct FPStateSaver;
struct FPStateSaver_Dummy { void ctor_dtor(); };

extern int DAT_01279748;
extern int DAT_0127974c;
extern int DAT_01279750;
extern int _DAT_012796f0;
extern int _DAT_012796f8;
extern int _DAT_01279700;
extern int _DAT_01279708;
extern int _DAT_01279710;
extern int _DAT_01279718;
extern int _DAT_01279720;
extern int _DAT_01279728;
extern int DAT_01279734;
extern int DAT_01279738;
extern int DAT_0127973c;
extern int _DAT_012796a8;
extern int _DAT_012797e0;
extern int _DAT_012797e8;
extern int _DAT_012797f0;
extern int _DAT_012797f8;
extern int _DAT_01279800;
extern int _DAT_01279808;
extern int _DAT_01279810;
extern int _DAT_01279818;

namespace DirectX {
struct Rasterizer {
    char pad_0[0x4];
    void *field_04;
    void vf09();
};
}

// FUNCTION: 00531090
void DirectX::Rasterizer::vf09() {
    int i;
    if (DAT_01279748 != 0) {
        FPStateSaver_Dummy s;
        s.ctor_dtor();
    }
    DAT_01279748 = 0;
    DAT_0127974c = 0;
    DAT_01279750 = 0;
    if (field_04 != 0) {
        void *o = field_04;
        i = 0;
        do {
            ((void (__thiscall *)(void *, int, int, int, int))((*(int **)o)[100]))(o, i, 0, 0, 0);
            i = i + 1;
        } while (i < 0x10);
        ((void (__thiscall *)(void *, int))((*(int **)o)[0x1a0 / 4]))(o, 0);
        i = 0;
        do {
            ((void (__thiscall *)(void *, int, int))((*(int **)o)[0x104 / 4]))(o, i, 0);
            i = i + 1;
        } while (i < 0x10);
        ((void (__thiscall *)(void *, int))((*(int **)o)[0x1ac / 4]))(o, 0);
        ((void (__thiscall *)(void *, int))((*(int **)o)[0x170 / 4]))(o, 0);
        ((void (__thiscall *)(void *, int))((*(int **)o)[0x15c / 4]))(o, 0);
    }
    _DAT_012796f0 = 0;
    _DAT_012796f8 = 0;
    _DAT_01279700 = 0;
    _DAT_01279708 = 0;
    _DAT_01279710 = 0;
    _DAT_01279718 = 0;
    _DAT_01279720 = 0;
    _DAT_01279728 = 0;
    DAT_01279734 = 0;
    DAT_01279738 = 0;
    DAT_0127973c = 0;
    _DAT_012796a8 = 0;
    _DAT_012797e0 = 0;
    _DAT_012797e8 = 0;
    _DAT_012797f0 = 0;
    _DAT_012797f8 = 0;
    _DAT_01279800 = 0;
    _DAT_01279808 = 0;
    _DAT_01279810 = 0;
    _DAT_01279818 = 0;
}
