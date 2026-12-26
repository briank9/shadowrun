// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Returns the speed of the body at a contact point, or zero when there is no body.
// NAME: hkCharacterProxy_getSurfaceVelocity_00b5d4f0
struct Unl6894_V4 {
    float x;
    float y;
    float z;
    float w;
};
struct Unl6894_Obj;
struct Unl6894_Target {
    char pad_0[0x100];
    void Notify(Unl6894_Obj* o, Unl6894_V4* out);
};
struct Unl6894_Sub {
    char pad_0[0x10];
    signed char rel;
    char pad_11[7];
    unsigned char flag;
};
struct Unl6894_Obj {
    char pad_0[0x28];
    Unl6894_Sub* sub;
};

// FUNCTION: 00b5d4f0
void __stdcall Unl6894_ZeroNotify(Unl6894_Obj* o, Unl6894_V4* out) {
    float z = 0.0f;
    out->w = z;
    out->z = z;
    out->y = z;
    out->x = z;
    Unl6894_Sub* s = o->sub;
    if (s->flag == 1) {
        Unl6894_Target* p = (Unl6894_Target*)((char*)s + s->rel);
        if (p != 0) p->Notify(o, out);
    }
}
