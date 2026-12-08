// STATUS: MATCH
struct Weapon {
    char pad_0[0x154];
    int f154;
    char pad_1[0x4];
    int f15c;
    char pad_2[0x274];
    int* f3d4;
    int vf8B(int a);
};
// FUNCTION: 0088e210
int Weapon::vf8B(int a) {
    typedef int (__thiscall *VFn)(void*, int);
    int idx = ((VFn)(*(void***)this)[96])(this, a);
    if (idx >= f154) {
        return f3d4[idx - f15c];
    }
    return 0;
}
