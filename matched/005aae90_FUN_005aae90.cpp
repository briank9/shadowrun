// STATUS: 68.5% stores scheduled in a different order: original loads the float constant between the 0.0f store and the int zero store, cl hoists it
extern const float g_c_f0df24;
extern char D_vftable_f2bb04[];
struct Base { void Init(int a); };
struct D {
    char pad_0[0x58];
    int f58;
    float f5c;
    int f60;
    float f64;
    D* Fn(int a);
};

// FUNCTION: 005aae90
D* D::Fn(int a) {
    ((Base*)this)->Init(a);
    int z = 0;
    { float& q = f5c; q = 0.0f; }
    f58 = z;
    *(void**)this = D_vftable_f2bb04;
    { float& s = f64; s = g_c_f0df24; }
    f60 = z;
    return this;
}