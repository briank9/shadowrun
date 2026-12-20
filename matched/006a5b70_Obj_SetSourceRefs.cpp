// COMPILER: RTM
struct SrcRefObj {
    char pad_0[0x28];
    unsigned flags;
    char pad_2c[0x40];
    int c6c;
    char pad_70[0x50];
    int c0;
    void SetSourceRefs(int p);
};
// FUNCTION: 006a5b70
void SrcRefObj::SetSourceRefs(int p) {
    if (p != 0) {
        flags |= 0x100;
        volatile int vp = p;
        if (vp != 0) c0 = *(int*)(vp + 4);
        else c0 = 0;
    } else {
        c0 = 0;
    }
    if (p == 0) { c6c = 0; return; }
    c6c = *(int*)(p + 4);
}
