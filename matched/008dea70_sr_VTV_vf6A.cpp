// STATUS: MATCH
// DOES: [Objects] Returns the entry of the table at offset 0x160 for the part with the given name, or zero when its number is lower than the one at offset 0x154; virtual function 106 of sr::Object and 3 more classes.
struct VTV {
    char pad_0[0x154];
    int f154;
    char pad_1[0x4];
    int f15c;
    int* f160;
    int vf6A(int a);
};
// FUNCTION: 008dea70
int VTV::vf6A(int a) {
    typedef int (__thiscall *VFn)(void*, int);
    int idx = ((VFn)(*(void***)this)[96])(this, a);
    if (idx >= f154) {
        return f160[idx - f15c];
    }
    return 0;
}
