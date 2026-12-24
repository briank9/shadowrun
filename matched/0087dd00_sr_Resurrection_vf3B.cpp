// STATUS: MATCH
// DOES: [Magic] Breaks a magic off and resets the animation of the character.
// NAME: sr::Magic::Abort
struct Anim {
    void StateTransition(int a);
};
struct Handle {
    unsigned h;
    Anim* Lookup();
};
struct Obj {
    char pad_0[0x35c];
    Handle* arr35c;
    int pad_360;
    int idx;
    char pad_368[0x7fc - 0x368];
    Handle* arr7fc;
    char pad_800[0x984 - 0x800];
    float f984;
};
struct Table {
    int LookupValueById();
};
struct HandleRef {
    Obj* ResolvePtr();
};

namespace sr {
struct Resurrection {
    char pad_0[0x1c];
    Table table;
    char pad_1d[0x38 - 0x1d];
    HandleRef ref;
    char pad_39[0xb8 - 0x39];
    bool field_b8;
    bool field_b9;
    void Apply(Obj* o, int v);
    void vf3B(char a);
};
}

// FUNCTION: 0087dd00
void sr::Resurrection::vf3B(char a) {
    field_b9 = false;
    if (a != 0) {
        int v = table.LookupValueById();
        Obj* o = ref.ResolvePtr();
        if (!(o->f984 > 0.05000000074505806)) {
            Anim* p = o->arr35c[o->idx].Lookup();
            p->StateTransition(0);
            p = o->arr7fc[o->idx].Lookup();
            if (p != 0) {
                p->StateTransition(0);
            }
        }
        Apply(o, v);
        field_b8 = false;
    }
}
