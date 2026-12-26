// STATUS: MATCH
// DOES: [Physics] Stores the transform of a shape and its rotation as a quaternion.
// NAME: hkTransformShape_setTransform
// Thiscall: forwards the argument to the member at +0x30, then passes that member's address to the member at +0x20.
struct Inner { void Fn1(int a); };
struct Other {
    int d;
    void Fn2(Inner* p);
};
struct Outer {
    char pad_0[0x20];
    Other o;
    char pad_24[0xc];
    Inner in;
    void Run(int a);
};

// FUNCTION: 00a57010
void Outer::Run(int a) {
    in.Fn1(a);
    o.Fn2(&in);
}
