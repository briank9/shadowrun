// STATUS: MATCH
// DOES: [Rendering] Passes two arguments on to a function of the part at offset 0x450 of the object.
struct CamSub {
    void __thiscall Call(int a, float b);
};
struct srMultipassCamera {
    char pad_0[0x450];
    CamSub sub;
    void __thiscall vf2B(int a, float b);
};

// FUNCTION: 0072a180
void __thiscall srMultipassCamera::vf2B(int a, float b)
{
    sub.Call(a, b);
}
