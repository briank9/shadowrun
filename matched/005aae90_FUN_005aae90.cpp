// STATUS: MATCH (float global is literal -1.0f; plain f5c store, rest ref-form/order)
// NAME: gaia::Action_Delay::Action_Delay
// DOES: [Core] Creates an object of the class gaia::Action_Delay: runs the constructor of gaia::Action and sets the start values at offsets 0x5c, 0x58, 0x64 and 0x60.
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
    int z = 0; f5c = 0.0f; f58 = z; *(void**)this = D_vftable_f2bb04; { float& s = f64; s = -1.0f; } f60 = z;
    return this;
}