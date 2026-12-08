// STATUS: MATCH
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
